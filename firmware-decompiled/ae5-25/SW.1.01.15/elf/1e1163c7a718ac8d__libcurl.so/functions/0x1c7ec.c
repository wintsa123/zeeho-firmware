// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ba98、FUN_0001bc5c、FUN_0001bcf4、FUN_00049440，操作全局量 DAT_000757bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c7ec
// 地址：0x1c7ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c7ec(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar5 = param_2 + param_3 * 4;
  puVar4 = *(undefined4 **)(iVar5 + 0x120);
  if ((puVar4 == (undefined4 *)0x0) || ((undefined *)*puVar4 != &DAT_000757bc)) {
    return 2;
  }
  iVar3 = puVar4[2];
  FUN_0001ba98(param_1,param_2,1,*(undefined4 *)(iVar3 + 0x94));
  uVar2 = *param_4;
  *(undefined4 *)(iVar3 + 0x94) = uVar2;
  *(undefined4 *)(iVar5 + 0x108) = uVar2;
  FUN_0001bc5c(puVar4[2],param_1);
  FUN_0001bcf4(puVar4[2],param_1);
  *(byte *)(iVar3 + 0x13c) = *(byte *)(iVar3 + 0x13c) & 0xf9 | 6;
  FUN_00049440(&local_20);
  bVar1 = *(byte *)(puVar4 + 5);
  *(undefined4 *)(iVar3 + 0x128) = local_20;
  *(undefined4 *)(iVar3 + 300) = uStack_1c;
  *(byte *)(puVar4 + 5) = bVar1 | 1;
  return 0;
}
