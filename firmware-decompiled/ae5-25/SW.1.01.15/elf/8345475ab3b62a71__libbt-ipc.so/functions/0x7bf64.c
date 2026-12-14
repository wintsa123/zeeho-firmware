// 功能：反初始化 RTL 共存扩展：释放队列中全部节点、取消两个定时器并清除启用标志。
// 名称：coext_deinit
// 地址：0x7bf64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coext_deinit(void)

{
  int *piVar1;
  undefined8 *puVar2;
  int *__ptr;
  undefined **ppuVar3;
  undefined **extraout_r2;
  undefined4 in_r3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *__ptr_00;
  int *piVar6;
  undefined8 *puVar7;
  bool bVar8;

  puVar2 = rtl_coex_bt;
  ppuVar3 = &__DT_PLTGOT;
  if (DAT_00179d14 == 0) {
    return;
  }
  __ptr_00 = *(undefined8 **)rtl_coex_bt;
  puVar7 = *(undefined8 **)__ptr_00;
  if (rtl_coex_bt != __ptr_00) {
    do {
      piVar1 = (int *)((int)__ptr_00 + 0x14);
      __ptr = (int *)*piVar1;
      piVar6 = (int *)*__ptr;
      if (__ptr == piVar1) {
        puVar5 = puVar7;
      }
      else {
        do {
          puVar4 = (undefined4 *)__ptr[1];
          piVar6[1] = (int)puVar4;
          *puVar4 = piVar6;
          free(__ptr);
          bVar8 = piVar6 != piVar1;
          __ptr = piVar6;
          piVar6 = (int *)*piVar6;
        } while (bVar8);
        puVar5 = *(undefined8 **)__ptr_00;
      }
      puVar4 = *(undefined4 **)((int)__ptr_00 + 4);
      *(undefined4 **)((int)puVar5 + 4) = puVar4;
      *puVar4 = puVar5;
      free(__ptr_00);
      bVar8 = puVar2 != puVar7;
      __ptr_00 = puVar7;
      puVar7 = *(undefined8 **)puVar7;
    } while (bVar8);
    ppuVar3 = extraout_r2;
    __ptr_00 = rtl_coex_bt;
  }
  puVar2 = rtl_coex_bt;
  *rtl_coex_bt = CONCAT44(__ptr_00,__ptr_00);
  libMessageCancel(&DAT_0007b421,0,ppuVar3,puVar2,in_r3);
  libMessageCancel(&DAT_0007b3b5,0);
  DAT_00179d14 = 0;
  return;
}
