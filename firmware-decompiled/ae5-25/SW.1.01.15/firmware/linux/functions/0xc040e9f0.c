// 功能：功能未能确认；可见对 vfp_sync_hwstate、mmiocpy 的调用。
// 名称：vfp_set
// 地址：0xc040e9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfp_set(int param_1,undefined4 param_2,uint param_3,uint param_4,void *param_5,int param_6)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [272];

  iVar4 = *(int *)(param_1 + 4);
  vfp_sync_hwstate(iVar4);
  mmiocpy(auStack_130,(void *)(iVar4 + 0xf8),0x110);
  if (param_4 != 0) {
    if (param_3 < 0x100) {
      uVar3 = 0x100 - param_3;
      if (param_4 <= 0x100 - param_3) {
        uVar3 = param_4;
      }
      if (param_5 == (void *)0x0) {
        iVar2 = arm_copy_from_user(auStack_130 + param_3,param_6);
        if (iVar2 != 0) {
          return 0xfffffff2;
        }
        param_6 = param_6 + uVar3;
      }
      else {
        mmiocpy(auStack_130 + param_3,param_5,uVar3);
        param_5 = (void *)((int)param_5 + uVar3);
      }
      param_4 = param_4 - uVar3;
      param_3 = param_3 + uVar3;
      if (param_4 == 0) goto LAB_c040ea68;
      if (param_3 < 0x100) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc040eaa2);
        (*pcVar1)();
      }
    }
    if (param_3 < 0x104) {
      uVar3 = 0x104 - param_3;
      if (param_4 <= 0x104 - param_3) {
        uVar3 = param_4;
      }
      if (param_5 == (void *)0x0) {
        iVar2 = arm_copy_from_user(auStack_12c + param_3,param_6);
        if (iVar2 != 0) {
          return 0xfffffff2;
        }
      }
      else {
        mmiocpy(auStack_12c + param_3,param_5,uVar3);
      }
    }
  }
LAB_c040ea68:
  mmiocpy((void *)(iVar4 + 0xf8),auStack_130,0x110);
  vfp_flush_hwstate(iVar4);
  return 0;
}
