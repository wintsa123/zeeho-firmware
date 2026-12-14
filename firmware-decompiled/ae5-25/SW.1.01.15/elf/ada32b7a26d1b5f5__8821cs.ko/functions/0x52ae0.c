// 功能：实现 sta_info_update：设置、写入或发送数据；调用 update_sta_info_apmode，根据条件分支处理，读写参数对象字段。
// 名称：sta_info_update
// 地址：0x52ae0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sta_info_update(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_2 + 0xbdc);
  *(uint *)(param_2 + 0x204) = (uVar1 & 0x3ff) >> 9;
  if (*(int *)(param_1 + 0x564) == 0) {
    *(undefined4 *)(param_2 + 0x204) = 0;
  }
  if ((uVar1 & 0x800) == 0) {
    *(undefined1 *)(param_2 + 0xb40) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0xb40) = 1;
    *(undefined4 *)(param_2 + 0x204) = 1;
    *(char *)(param_2 + 0xb55) = (char)((*(ushort *)(param_2 + 0xb57) & 0xf) >> 2);
  }
  if (*(char *)(param_1 + 0x574) == '\0') {
    *(undefined1 *)(param_2 + 0xb40) = 0;
  }
  *(char *)(param_2 + 0xb89) = (char)((uVar1 & 0x7fff) >> 0xe);
  if (*(char *)(param_1 + 0x5bd) == '\0') {
    *(undefined1 *)(param_2 + 0xb89) = 0;
  }
  update_sta_info_apmode();
  return;
}
