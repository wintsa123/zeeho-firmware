// 功能：功能未能确认；可见对 FLOW_DataRead、L2CA_DataReadInd 的调用。
// 名称：CID_DataReadInd
// 地址：0x26eb00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_DataReadInd(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0x32) == '\x05') || ((ushort)(*(short *)(param_1 + 10) - 1U) < 0x3f)) {
    if (*(int *)(param_1 + 0x34) != 0) {
      FLOW_DataRead();
      uVar2 = 1;
      goto LAB_0026eb42;
    }
LAB_0026eb54:
    if (param_3 <= *(ushort *)(param_1 + 0xc)) {
      L2CA_DataReadInd(param_1,param_2,0,0,0);
      uVar2 = 1;
      goto LAB_0026eb42;
    }
  }
  else if ((*(char *)(param_1 + 0x32) == '\x04' && *(char *)(param_1 + 0x2d) != '\0') &&
          (*(int *)(param_1 + 0x34) == 0)) goto LAB_0026eb54;
  uVar2 = 0;
LAB_0026eb42:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
