// 功能：实现 EC_get_builtin_curves：查询、读取或获取所需数据；操作全局量 DAT_0031f360，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：EC_get_builtin_curves
// 地址：0x2008ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t EC_get_builtin_curves(EC_builtin_curve *r,size_t nitems)

{
  EC_builtin_curve *pEVar1;
  char *pcVar2;
  int *piVar3;

  if (nitems == 0 || r == (EC_builtin_curve *)0x0) {
    return 0x51;
  }
  if (0x50 < nitems) {
    nitems = 0x51;
  }
  pEVar1 = r + nitems;
  piVar3 = &DAT_0031f360;
  do {
    pcVar2 = (char *)piVar3[3];
    r->nid = *piVar3;
    r->comment = pcVar2;
    r = r + 1;
    piVar3 = piVar3 + 4;
  } while (r != pEVar1);
  return 0x51;
}
