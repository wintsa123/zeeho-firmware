// 功能：减少用户命名空间计数：定位 ucounts 后原子递减，计数下溢时告警，引用归零时 put_ucounts 回收。
// 名称：dec_ucount
// 地址：0xc0432270
// 组件：Linux
// 反编译器：Ghidra 12.2

void dec_ucount(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_1 != 0) {
    iVar7 = (param_2 + 5) * 4;
    iVar6 = param_1;
    do {
      piVar4 = (int *)(iVar6 + iVar7);
      iVar3 = *(int *)(iVar6 + iVar7);
      while (-1 < iVar3 + -1) {
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar2 = false;
          if (iVar5 == iVar3) {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
            bVar2 = true;
            if (bVar1) {
              bVar2 = false;
              *piVar4 = iVar3 + -1;
            }
          }
        } while (bVar2);
        if (iVar3 == iVar5) goto LAB_c04322b8;
        iVar3 = iVar5;
      }
      if (DAT_c0834711 == '\0') {
        DAT_c0834711 = '\x01';
        warn_slowpath_null("kernel/ucount.c",0xda);
      }
LAB_c04322b8:
      iVar6 = *(int *)(*(int *)(iVar6 + 8) + 300);
    } while (iVar6 != 0);
  }
  put_ucounts(param_1);
  return;
}
