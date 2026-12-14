// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b93302、FUN_41b75d2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b933ae
// 地址：0x41b933ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b933ae(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
    iVar2 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    local_14 = param_4;
    puVar1 = (undefined4 *)FUN_41b93302(param_1 + 4);
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    local_14 = 0;
    FUN_41b75d2c(param_1 + 4,&local_1c,puVar1[2],&local_1c,iVar2);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfe;
  }
  return;
}
