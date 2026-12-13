// 功能：功能未能确认；可见对 sg_miter_start、sg_miter_skip 的调用。
// 名称：sg_copy_buffer
// 地址：0xc0538238
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_copy_buffer(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,
                   undefined4 param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_4c [4];
  void *pvStack_48;
  uint uStack_44;

  if (param_6 == '\0') {
    uVar3 = 3;
  }
  else {
    uVar3 = 5;
  }
  sg_miter_start(auStack_4c,param_1,param_2,uVar3);
  iVar1 = sg_miter_skip(auStack_4c,param_5);
  uVar4 = 0;
  if (iVar1 != 0) {
    disableIRQinterrupts();
    uVar4 = 0;
    while( true ) {
      uVar2 = sg_miter_next(auStack_4c);
      if (uVar4 < param_4) {
        uVar2 = uVar2 & 1;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) break;
      uVar2 = param_4 - uVar4;
      if (uStack_44 <= param_4 - uVar4) {
        uVar2 = uStack_44;
      }
      if (param_6 == '\0') {
        mmiocpy(pvStack_48,(void *)(param_3 + uVar4),uVar2);
        uVar4 = uVar4 + uVar2;
      }
      else {
        mmiocpy((void *)(param_3 + uVar4),pvStack_48,uVar2);
        uVar4 = uVar4 + uVar2;
      }
    }
    sg_miter_stop(auStack_4c);
  }
  return uVar4;
}
