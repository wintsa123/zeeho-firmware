// 功能：实现 mtdev_set_mt_event：设置、写入或发送数据；操作全局量 DAT_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。
// 名称：mtdev_set_mt_event
// 地址：0x10f00
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_set_mt_event(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_2 == 0x2f) {
    *(undefined4 *)(param_1 + 4) = param_3;
    return;
  }
  iVar1 = *(int *)(&DAT_0001275c + param_2 * 4);
  if (iVar1 != 0) {
    if (iVar1 + -1 < 0xb) {
      *(undefined4 *)(param_1 + (iVar1 + 1) * 4) = param_3;
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x154) + (iVar1 + -0xc) * 4) = param_3;
  }
  return;
}
