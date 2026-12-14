// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017410、FUN_0001f998、FUN_0007dcb4、FUN_0007db7c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f9e8
// 地址：0x1f9e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f9e8(double *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  double dVar4;
  double dVar5;
  double dVar6;

  if ((*(ushort *)(param_1 + 1) & 0xd) == 0) {
    iVar2 = FUN_00017410(*(undefined4 *)(param_1 + 2),param_1,*(undefined4 *)((int)param_1 + 0xc),
                         *(undefined1 *)((int)param_1 + 10));
    if (iVar2 == 0) {
      *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0x3e00 | 4;
      return 0;
    }
    dVar4 = (double)FUN_0001f998(param_1);
    uVar1 = *(ushort *)(param_1 + 1);
    uVar3 = uVar1 & 0x3e00 | 8;
    *(ushort *)(param_1 + 1) = uVar3;
    *param_1 = dVar4;
    if ((-9.223372036854776e+18 < dVar4) && (dVar4 < 9.223372036854776e+18)) {
      dVar6 = (double)FUN_0007dcb4(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
      dVar5 = (double)FUN_0007db7c();
      if ((dVar4 == dVar5) &&
         ((int)((ulonglong)((longlong)dVar6 + 0xffffffff) >> 0x20) != -0x80000000 ||
          (uint)((longlong)dVar6 + 0xffffffff) < 0xfffffffe)) {
        uVar3 = uVar1 & 0x3e00 | 4;
        *param_1 = dVar6;
      }
    }
  }
  else {
    uVar3 = *(ushort *)(param_1 + 1) & 0xbfed;
  }
  *(ushort *)(param_1 + 1) = uVar3;
  return 0;
}
