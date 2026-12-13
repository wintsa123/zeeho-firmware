// 功能：功能未能确认；可见对 vfp_sync_hwstate、arm_copy_to_user 的调用。
// 名称：vfp_get
// 地址：0xc040eb38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfp_get(int param_1,undefined4 param_2,uint param_3,uint param_4,void *param_5,int param_6)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  vfp_sync_hwstate(iVar4);
  if (param_4 != 0) {
    if (param_3 < 0x100) {
      uVar3 = 0x100 - param_3;
      if (param_4 <= 0x100 - param_3) {
        uVar3 = param_4;
      }
      if (param_5 == (void *)0x0) {
        iVar2 = arm_copy_to_user(param_6);
        if (iVar2 != 0) {
          return 0xfffffff2;
        }
        param_6 = param_6 + uVar3;
      }
      else {
        mmiocpy(param_5,(void *)(iVar4 + 0xf8 + param_3),uVar3);
        param_5 = (void *)((int)param_5 + uVar3);
      }
      param_4 = param_4 - uVar3;
      if (param_4 == 0) {
        return 0;
      }
      param_3 = param_3 + uVar3;
      if (param_3 < 0x100) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc040ebb2);
        (*pcVar1)();
      }
    }
    if (param_3 < 0x104) {
      uVar3 = 0x104 - param_3;
      if (param_4 <= 0x104 - param_3) {
        uVar3 = param_4;
      }
      if (param_5 != (void *)0x0) {
        mmiocpy(param_5,(void *)(iVar4 + param_3 + 0xfc),uVar3);
        return 0;
      }
      iVar4 = arm_copy_to_user(param_6);
      if (iVar4 != 0) {
        return 0xfffffff2;
      }
    }
  }
  return 0;
}
