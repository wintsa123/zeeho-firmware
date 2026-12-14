// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8、FUN_00050380、FUN_000503a8、FUN_00048f48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000485f8
// 地址：0x485f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000485f8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_000a8ab8(1,0x4118);
  *param_1 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[1] = param_2;
    *puVar1 = 0xffffffff;
    if (param_2 << 0x1f < 0) {
      iVar2 = FUN_00050380(puVar1 + 4);
      if (iVar2 != 0) {
        return 0xffffd8f1;
      }
      iVar2 = FUN_000503a8(puVar1[4]);
      if (iVar2 != 0) {
        return 0xffffd8f0;
      }
      param_2 = puVar1[1];
      puVar1[5] = 1;
    }
    if ((-1 < param_2 << 0x1e) || (iVar2 = FUN_00048f48(puVar1 + 3), iVar2 == 0)) {
      return 0;
    }
  }
  return 0xffffd8f1;
}
