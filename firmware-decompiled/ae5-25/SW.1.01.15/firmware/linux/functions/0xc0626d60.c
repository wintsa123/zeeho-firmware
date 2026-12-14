// 功能：校验设备名合法性：名称非空且长度小于 IFNAMSIZ，不能为 '.' 或 '..'，不能包含 '/' 或空白等非法字符，返回 1 表示有效、0 表示无效。
// 名称：dev_valid_name
// 地址：0xc0626d60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_valid_name(byte *param_1)

{
  size_t sVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if ((uVar2 != 0) && (sVar1 = strnlen((char *)param_1,0x10), sVar1 != 0x10)) {
    if ((uVar2 == 0x2e) && (param_1[1] == 0)) {
      return 0;
    }
    if (((*param_1 == 0x2e) && (param_1[1] == 0x2e)) && (param_1[2] == 0)) {
      return 0;
    }
    while ((uVar2 != 0x3a && uVar2 != 0x2f &&
           (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[uVar2] << 0x1a)))) {
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      if (uVar2 == 0) {
        return 1;
      }
    }
  }
  return 0;
}
