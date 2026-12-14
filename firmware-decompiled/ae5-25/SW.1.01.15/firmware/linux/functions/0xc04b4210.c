// 功能：完成一个 DIO bio：若 bio 带错误则把 dio 错误置为 -EIO；遍历 bio 的 bvec 页（需延迟置脏时先 set_page_dirty_lock，否则交给 bio_check_pages_dirty 处理），递减页引用并 __put_page，最后 bio_put 释放 bio 并返回 bio 错误码
// 名称：dio_bio_complete
// 地址：0xc04b4210
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dio_bio_complete(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  if (*(int *)(param_2 + 8) != 0) {
    *(undefined4 *)(param_1 + 0x34) = 0xfffffffb;
  }
  if (((*(int *)(param_1 + 0x2c) == 0) || (*(int *)(param_1 + 4) != 0)) ||
     (*(char *)(param_1 + 0x31) == '\0')) {
    uVar7 = 0;
    iVar6 = *(int *)(param_2 + 0x58) + 0xc;
    if (*(short *)(param_2 + 0x50) != 0) {
      do {
        while( true ) {
          piVar4 = *(int **)(iVar6 + -0xc);
          if (((*(int *)(param_1 + 4) == 0) && (-1 < *piVar4 << 0x11)) &&
             ((-1 < piVar4[5] << 0x1f && (*(char *)(param_1 + 0x31) != '\0')))) {
            set_page_dirty_lock(piVar4);
          }
          if (piVar4[5] << 0x1f < 0) {
            piVar4 = (int *)(piVar4[5] + -1);
          }
          piVar3 = piVar4 + 4;
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0xc;
          if (iVar2 + -1 != 0) break;
          __put_page(piVar4);
          if (*(ushort *)(param_2 + 0x50) <= uVar7) goto LAB_c04b429c;
        }
      } while (uVar7 < *(ushort *)(param_2 + 0x50));
    }
LAB_c04b429c:
    uVar5 = *(undefined4 *)(param_2 + 8);
    bio_put(param_2);
  }
  else {
    uVar5 = *(undefined4 *)(param_2 + 8);
    bio_check_pages_dirty(param_2);
  }
  return uVar5;
}
