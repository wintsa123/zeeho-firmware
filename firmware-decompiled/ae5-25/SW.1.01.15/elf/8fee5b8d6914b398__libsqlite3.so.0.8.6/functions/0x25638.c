// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dcb4、FUN_0007db7c、FUN_000184d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025638
// 地址：0x25638
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025638(double *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;

  uVar1 = *(ushort *)(param_1 + 1);
  uVar2 = (uint)uVar1;
  if (-1 < (int)(uVar2 << 0x1d)) {
    if ((int)(uVar2 << 0x1c) < 0) {
      dVar3 = *param_1;
      if ((-9.223372036854776e+18 < dVar3) && (dVar3 < 9.223372036854776e+18)) {
        dVar5 = (double)FUN_0007dcb4(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
        dVar4 = (double)FUN_0007db7c();
        if ((dVar3 == dVar4) &&
           ((int)((ulonglong)((longlong)dVar5 + 0x7fffffffffffffff) >> 0x20) != -1 ||
            (uint)((longlong)dVar5 + 0x7fffffffffffffff) < 0xfffffffe)) {
          *param_1 = dVar5;
          *(ushort *)(param_1 + 1) = uVar1 & 0x3e00 | 4;
        }
      }
    }
    else if ((int)(uVar2 << 0x1e) < 0) {
      FUN_000184d4(param_1,1,uVar2 << 0x1c,param_4);
      return;
    }
  }
  return;
}
