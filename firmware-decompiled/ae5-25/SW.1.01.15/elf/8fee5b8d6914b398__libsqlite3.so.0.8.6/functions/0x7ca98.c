// 功能：实现 sqlite3_complete16：处理相关业务逻辑；调用 sqlite3_initialize、FUN_0001d698、FUN_0002bce4、FUN_0002fb8c、sqlite3_complete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_complete16
// 地址：0x7ca98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_complete16(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = sqlite3_initialize();
  if ((uint)uVar5 != 0) {
    return (uint)uVar5;
  }
  iVar2 = FUN_0001d698(0,(int)((ulonglong)uVar5 >> 0x20),0x28,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 8) = 1;
    FUN_0002bce4(iVar2,param_1,0xffffffff,2,0);
  }
  iVar3 = FUN_0002fb8c(iVar2,1);
  uVar4 = 7;
  if (iVar3 != 0) {
    bVar1 = sqlite3_complete();
    uVar4 = (uint)bVar1;
  }
  FUN_00027000(iVar2);
  return uVar4;
}
