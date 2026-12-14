// 功能：把 bio 关联到指定块 cgroup：已关联时返回 -EBUSY，否则根据 cgroup 的引用计数方式递增 css 引用或原子计数，并把 blkcg 指针写入 bio 的关联字段。
// 名称：bio_associate_blkcg
// 地址：0xc0516c44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_associate_blkcg(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x4c) != 0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_2 + 0x3c) << 0x1f < 0) {
    *(int *)(param_1 + 0x4c) = param_2;
    return 0;
  }
  piVar2 = *(int **)(param_2 + 0xc);
  if (((uint)piVar2 & 3) == 0) {
    disableIRQinterrupts();
    *piVar2 = *piVar2 + 1;
  }
  else {
    piVar2 = (int *)(param_2 + 8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(param_1 + 0x4c) = param_2;
  return 0;
}
