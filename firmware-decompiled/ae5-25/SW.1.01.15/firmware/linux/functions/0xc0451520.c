// 功能：功能未能确认；检查条件 param_2 == 0xc。
// 名称：sys_set_robust_list
// 地址：0xc0451520
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_set_robust_list(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined1 param_5)

{
  undefined1 uStack00000000;

  if (DAT_c08008c8 == 0) {
    return 0xffffffda;
  }
  if (param_2 == 0xc) {
    *(undefined4 *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x424) = param_1;
    return 0;
  }
  return 0xffffffea;
}
