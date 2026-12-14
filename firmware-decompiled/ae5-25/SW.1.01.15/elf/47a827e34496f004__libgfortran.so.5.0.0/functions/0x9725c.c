// 功能：实现 _gfortran_st_read_done：查询、读取或获取所需数据；调用 FUN_000971e8、FUN_00097cbc、FUN_0009d024、FUN_0009d0c0，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_st_read_done
// 地址：0x9725c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_read_done(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = param_1[0x27];
  if (iVar4 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar4 + 0xc4);
  if (iVar3 == 0) {
    FUN_000971e8();
    FUN_00097cbc(param_1[0x27]);
    return;
  }
  if (*param_1 << 0xf < 0) {
    puVar5 = (undefined4 *)param_1[0x15];
    uVar1 = FUN_0009d024(iVar3,5);
    *puVar5 = uVar1;
    FUN_00097cbc(param_1[0x27]);
    return;
  }
  iVar2 = (uint)*(byte *)((int)param_1 + 0xca) << 0x1d;
  if (iVar2 < 0) {
    FUN_0009d0c0(iVar3,5);
    FUN_00097cbc(param_1[0x27]);
    return;
  }
  FUN_00097cbc(iVar4,iVar2,iVar3,param_4);
  return;
}
