// 功能：实现 CsrBtScCheckProperLinkKey：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "unkown linkeytype:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScCheckProperLinkKey
// 地址：0x18b478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCheckProperLinkKey(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  uVar2 = *(byte *)(param_1 + 0x65) - 7;
  uVar4 = *(byte *)(param_1 + 0x65) - 4;
  if (1 < uVar4) {
    uVar4 = uVar2;
  }
  if (uVar4 < 2) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
    iVar3 = ap_is_log_enable(uVar2);
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      uVar5 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"unkown linkeytype:%x",*(undefined1 *)(param_1 + 0x65));
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
