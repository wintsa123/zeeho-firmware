// 功能：处理 AvCloseCfm。
// 名称：handleAvCloseCfm
// 地址：0x117824
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvCloseCfm(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  handleA2dpCloseCfm(param_2);
  if ((*(short *)(param_2 + 6) == 0x14) && (*(short *)(param_2 + 4) == -0x8000)) {
    iVar4 = (uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1;
    *(undefined1 *)(iVar4 + 0x25) = 1;
    *(undefined1 *)(iVar4 + 0x26) = 0;
    param_1 = param_1 + (uint)*(byte *)(iVar4 + 0x2a);
    *(undefined1 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar3 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"Stream closed\n");
        return;
      }
      goto LAB_001178d8;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      uVar1 = *(undefined2 *)(param_2 + 4);
      uVar2 = *(undefined2 *)(param_2 + 6);
      uVar5 = getAvErrorString(uVar2,uVar1);
      __android_log_print(4,&DAT_002fd634,"Close stream rejected, error code 0x%04x (0x%04x): %s\n",
                          uVar1,uVar2,uVar5);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_001178d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
