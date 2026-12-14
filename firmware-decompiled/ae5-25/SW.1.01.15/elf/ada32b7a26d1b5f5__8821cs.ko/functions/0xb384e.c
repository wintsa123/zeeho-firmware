// 功能：实现 rtl8821c_bw_mapping：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4558，返回处理结果。
// 名称：rtl8821c_bw_mapping
// 地址：0xb384e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtl8821c_bw_mapping(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x4558) + 0x40);
  if (iVar2 == 2) {
    cVar1 = *(char *)(param_2 + 0x5f);
    if (cVar1 != '\x02') {
      return cVar1 == '\x01';
    }
  }
  else {
    if (iVar2 == 1) {
      return (byte)(*(char *)(param_2 + 0x5f) - 1U) < 2;
    }
    cVar1 = '\0';
  }
  return cVar1;
}
