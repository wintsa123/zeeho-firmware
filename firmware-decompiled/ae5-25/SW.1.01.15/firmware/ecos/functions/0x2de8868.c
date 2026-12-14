// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02de8868
// 地址：0x2de8868
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8868(char *param_1,int param_2,int *param_3)

{
  char *pcVar2;
  char *pcVar1;

  *param_3 = 0;
  if ((param_1 != (char *)0x0) && (4 < param_2)) {
    pcVar2 = param_1;
    do {
      pcVar1 = pcVar2 + 1;
      if ((((*pcVar2 == '\0') && (*pcVar1 == '\0')) && (pcVar2[2] == '\x01')) &&
         (pcVar2[3] == -0x46)) {
        return 0;
      }
      *param_3 = *param_3 + 1;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_1 + param_2);
  }
  return 0xffffffff;
}
