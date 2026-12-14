// 功能：dname_to_vma_addr：解析 /proc/pid/map_files 目录项的 16 进制地址范围；_parse_integer 解析 "start-end" 两段十六进制数，要求中间为 '-' 且结尾 NUL，成功写入起止地址，格式错误返回 -EINVAL。
// 名称：dname_to_vma_addr
// 地址：0xc04c55e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dname_to_vma_addr(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = _parse_integer(iVar2,0x10,&uStack_30);
  if (((-1 < iVar1) && (iStack_2c == 0)) && (*(char *)(iVar2 + iVar1) == '-')) {
    iVar2 = iVar2 + iVar1 + 1;
    iVar1 = _parse_integer(iVar2,0x10,&uStack_28);
    if (((-1 < iVar1) && (iStack_24 == 0)) && (*(char *)(iVar2 + iVar1) == '\0')) {
      *param_2 = uStack_30;
      *param_3 = uStack_28;
      return 0;
    }
  }
  return 0xffffffea;
}
