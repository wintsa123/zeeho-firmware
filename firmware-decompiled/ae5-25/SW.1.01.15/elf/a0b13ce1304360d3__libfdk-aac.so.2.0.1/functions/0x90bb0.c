// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094214、FUN_000a8b30、FUN_0008f8f0、FUN_0009c218、FUN_00090b94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00090bb0
// 地址：0x90bb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00090bb0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    uVar3 = 0x20;
  }
  else {
    iVar1 = FUN_00094214(0);
    if (iVar1 != 0) {
      FUN_000a8b30(iVar1,0x7790);
      iVar2 = FUN_0008f8f0(iVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0009c218(iVar1 + 0x7634,iVar1 + 0x5ce4,0x138,iVar1 + 0x5f54,0xb70);
        if (iVar2 == 0) {
          iVar2 = FUN_0009c218(iVar1 + 0x76dc,iVar1 + 0x5e1c,0x138,iVar1 + 0x6ac4,0xb70);
          if (iVar2 == 0) {
            *param_1 = iVar1;
            return 0;
          }
        }
      }
    }
    uVar3 = 0x21;
    *param_1 = iVar1;
  }
  FUN_00090b94(param_1);
  return uVar3;
}
