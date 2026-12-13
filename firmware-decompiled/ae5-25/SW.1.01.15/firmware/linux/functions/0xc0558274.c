// 功能：功能未能确认；终端的插入路径（tty_insert_flip_string_fixed_flag），调用 __tty_buffer_request_room。
// 名称：tty_insert_flip_string_fixed_flag
// 地址：0xc0558274
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tty_insert_flip_string_fixed_flag(int param_1,void *param_2,int param_3,uint param_4)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    uVar1 = param_4 - uVar3;
    if (0x6ff < uVar1) {
      uVar1 = 0x700;
    }
    __n = __tty_buffer_request_room(param_1,uVar1,param_3 == 0);
    iVar2 = *(int *)(param_1 + 0x48);
    if (__n == 0) {
      return uVar3;
    }
    uVar3 = uVar3 + __n;
    mmiocpy((void *)(*(int *)(iVar2 + 4) + iVar2 + 0x18),param_2,__n);
    if (-1 < *(int *)(iVar2 + 0x14) << 0x1f) {
      mmioset((void *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8) + iVar2 + 0x18),param_3,__n);
    }
    *(size_t *)(iVar2 + 4) = *(int *)(iVar2 + 4) + __n;
    param_2 = (void *)((int)param_2 + __n);
  } while (uVar3 < param_4);
  return uVar3;
}
