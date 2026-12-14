// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fee0、FUN_41970638、FUN_41969270，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41969294
// 地址：0x41969294
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969294(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int local_14;

  iVar4 = param_1 + 0x90;
  bVar3 = *(byte *)(param_1 + 0x68);
  iVar2 = param_1;
  local_14 = param_2;
  if (-1 < (int)((uint)bVar3 << 0x19)) {
    iVar1 = FUN_4195fee0(iVar4);
    *(byte *)(param_1 + 0x68) =
         bVar3 & 0xbf | (*(int *)(*(int *)(local_14 + 4) + 0x80) != iVar1 + -1) << 6;
  }
  bVar3 = *(byte *)(param_1 + 0x68) & 0xc0;
  if (bVar3 == 0x80) {
    iVar2 = *(int *)(*(int *)(local_14 + 4) + 0x80);
  }
  else {
    iVar2 = FUN_41970638(iVar4,&local_14,0,bVar3,iVar2);
  }
  if (-1 < iVar2) {
    FUN_41969270(iVar4);
  }
  *(undefined4 *)(*(int *)(local_14 + 4) + 0x80) = 0xffffffff;
  if (*(char *)(param_1 + 0x68) < '\0') {
    *(byte *)(param_1 + 0x68) =
         *(byte *)(param_1 + 0x68) & 0x7f |
         (byte)((((*(byte *)(param_1 + 0x68) ^ 0x40) & 0x7f) >> 6) << 7);
  }
  return;
}
