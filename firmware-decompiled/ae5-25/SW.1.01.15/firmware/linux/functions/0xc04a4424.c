// 功能：功能未能确认；__fget_light 附近 0xc04a444c 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：__fget_light
// 地址：0xc04a4424
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

uint __fget_light(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uStack_10;

  piVar2 = *(int **)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x330);
  if (*piVar2 == 1) {
    if (param_1 < *(uint *)piVar2[4]) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uStack_10 = param_4;
    uVar1 = __fget();
    if (uVar1 != 0) {
      return uVar1 | 1;
    }
  }
  return 0;
}
