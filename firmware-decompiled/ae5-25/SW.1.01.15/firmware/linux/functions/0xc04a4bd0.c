// 功能：功能未能确认；sys_dup2 附近 0xc04a4c00 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：sys_dup2
// 地址：0xc04a4bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4
sys_dup2(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined1 uStack00000000;

  if (param_1 != param_2) {
    uVar1 = sys_dup3(param_1,param_2,0,param_1);
    return uVar1;
  }
  if (param_1 < **(uint **)(*(int *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x330) + 0x10))
  {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0xfffffff7;
}
