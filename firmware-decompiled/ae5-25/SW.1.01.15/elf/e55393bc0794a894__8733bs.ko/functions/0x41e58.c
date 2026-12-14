// 功能：实现 rtw_tim_map_anyone_be_set：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x14b9。
// 名称：rtw_tim_map_anyone_be_set
// 地址：0x41e58
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_tim_map_anyone_be_set(int param_1,char *param_2)

{
  char *pcVar2;
  char *pcVar1;

  if (*(byte *)(param_1 + 0x14b9) == 0) {
    return 0;
  }
  pcVar2 = param_2;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      return 1;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != param_2 + *(byte *)(param_1 + 0x14b9));
  return 0;
}
