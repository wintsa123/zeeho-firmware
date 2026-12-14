// 功能：实现 libat_unlock_n：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock，操作全局量 DAT_00025084，根据条件分支处理，包含循环遍历。
// 名称：libat_unlock_n
// 地址：0x11ef8
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void libat_unlock_n(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (param_1 & 0xfff) >> 6;
  if (0xfff < param_2) {
    param_2 = 0x1000;
  }
  uVar3 = 0;
  do {
    iVar1 = uVar2 * 0x40;
    uVar2 = uVar2 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(&DAT_00025084 + iVar1));
    uVar3 = uVar3 + 0x40;
    if (uVar2 == 0x40) {
      uVar2 = 0;
    }
  } while (uVar3 < param_2);
  return;
}
