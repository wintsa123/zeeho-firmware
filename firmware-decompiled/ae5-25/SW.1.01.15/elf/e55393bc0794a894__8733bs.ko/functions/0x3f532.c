// 功能：实现 VCS_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2a86、0x2e1、0x2e0。
// 名称：VCS_update
// 地址：0x3f532
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void VCS_update(int param_1,int param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 0x2a86) == '\0') {
    *(undefined1 *)(param_2 + 0x2e1) = 0;
    *(undefined1 *)(param_2 + 0x2e0) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x2a86) == '\x01') {
    bVar1 = *(char *)(param_1 + 0x2a87) == '\x01';
    if (bVar1) {
      *(undefined1 *)(param_2 + 0x2e1) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 0x2e1) = 0;
    }
    *(bool *)(param_2 + 0x2e0) = !bVar1;
    return;
  }
  if ((*(char *)(param_1 + 0xaca) == '\0') || ((*(byte *)(param_1 + 0xacb) & 2) == 0)) {
    *(undefined1 *)(param_2 + 0x2e1) = 0;
    *(undefined1 *)(param_2 + 0x2e0) = 0;
    return;
  }
  bVar1 = *(char *)(param_1 + 0x2a87) == '\x01';
  if (bVar1) {
    *(undefined1 *)(param_2 + 0x2e1) = 1;
  }
  else {
    *(undefined1 *)(param_2 + 0x2e1) = 0;
  }
  *(bool *)(param_2 + 0x2e0) = !bVar1;
  return;
}
