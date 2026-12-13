// 功能：功能未能确认；可见对 mmioset、flock_lock_inode 的调用。
// 名称：locks_remove_flock
// 地址：0xc04bf780
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_remove_flock(int param_1,int *param_2)

{
  code *pcVar1;
  undefined1 auStack_88 [28];
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  int iStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_2c;

  mmioset(auStack_88,0,0x78);
  uStack_68 = 2;
  uStack_64 = 2;
  uStack_40 = 0xffffffff;
  uStack_3c = 0x7fffffff;
  uStack_60 = *(undefined4 *)(*(int *)(((uint)auStack_88 & 0xffffe000) + 0xc) + 0x1ec);
  if (param_2 != (int *)*param_2) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x14) + 0x54);
    iStack_6c = param_1;
    iStack_4c = param_1;
    if ((pcVar1 == (code *)0x0) ||
       (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
      flock_lock_inode(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),auStack_88);
    }
    else {
      (*pcVar1)(param_1,7,auStack_88);
    }
    if ((iStack_2c != 0) && (*(code **)(iStack_2c + 4) != (code *)0x0)) {
      (**(code **)(iStack_2c + 4))(auStack_88);
    }
  }
  return;
}
