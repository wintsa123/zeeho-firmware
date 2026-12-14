// 功能：按 futex 地址和匹配掩码定位哈希等待队列，遍历匹配的等待者，跳过 PI 等待项并按 nr_wake 标记唤醒，最后用 wake_up_q 批量唤醒。
// 名称：futex_wake
// 地址：0xc0450788
// 组件：Linux
// 反编译器：Ghidra 12.2

int futex_wake(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  uStack_34 = 1;
  if (param_4 == 0) {
    iVar2 = -0x16;
  }
  else {
    puStack_30 = &uStack_34;
    iVar2 = get_futex_key(param_1,param_2 & 1,&iStack_2c);
    if (iVar2 == 0) {
      iVar3 = hash_futex(&iStack_2c);
      piVar4 = *(int **)(iVar3 + 4);
      piVar1 = (int *)*piVar4;
      while ((int *)(iVar3 + 4) != piVar4) {
        if ((((piVar4 + -3 != (int *)&DAT_ffffffe4) && (piVar4[4] == iStack_2c)) &&
            (piVar4[5] == iStack_28)) && (piVar4[6] == iStack_24)) {
          if ((piVar4[7] != 0) || (piVar4[8] != 0)) {
            iVar2 = -0x16;
            break;
          }
          if ((param_4 & piVar4[10]) != 0) {
            iVar2 = iVar2 + 1;
            mark_wake_futex(&uStack_34,piVar4 + -3);
            if (param_3 <= iVar2) break;
          }
        }
        piVar4 = piVar1;
        piVar1 = (int *)*piVar1;
      }
      wake_up_q(&uStack_34);
      drop_futex_key_refs(&iStack_2c);
    }
  }
  return iVar2;
}
