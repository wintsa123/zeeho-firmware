// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202e908、FUN_4202ddf0、FUN_4202d520，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42016840
// 地址：0x42016840
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42016840(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_4202d4dc(auStack_20);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4202e908(auStack_20);
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (iVar1 = FUN_4202ddf0(auStack_20,0,param_2,*(undefined4 *)(param_2 + 4)), uVar2 = 0, iVar1 != 0
     )) {
    uVar2 = 1;
  }
  FUN_4202d520(auStack_20);
  return uVar2;
}
