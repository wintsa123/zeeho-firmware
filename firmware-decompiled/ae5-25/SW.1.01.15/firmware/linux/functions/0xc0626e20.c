// 功能：确定并校验设备名：先用 dev_valid_name 检查格式，含 '%' 时调用 __dev_alloc_name 展开编号，否则通过 __dev_get_by_name 检查重名并用 strlcpy/strchr 将名称复制到目标缓冲，返回 0 或错误码。
// 名称：dev_get_valid_name
// 地址：0xc0626e20
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_get_valid_name(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_20 [16];

  if (param_1 == 0) {
    dev_get_valid_name_part_0();
  }
  else {
    iVar1 = dev_valid_name(param_3);
    if (iVar1 == 0) {
      return -0x16;
    }
    pcVar2 = strchr(param_3,0x25);
    if (pcVar2 != (char *)0x0) {
      iVar1 = __dev_alloc_name(param_1,param_3,auStack_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      strlcpy(param_2,auStack_20,0x10);
      return iVar1;
    }
    iVar1 = __dev_get_by_name(param_1,param_3);
    if (iVar1 == 0) {
      if (param_2 == param_3) {
        return 0;
      }
      strlcpy(param_2,param_3,0x10);
      return 0;
    }
  }
  return -0x11;
}
