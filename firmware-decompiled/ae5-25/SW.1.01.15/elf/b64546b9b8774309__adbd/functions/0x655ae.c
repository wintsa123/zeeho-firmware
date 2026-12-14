// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002e0ee、FUN_0002e92c、FUN_0002dc4c，使用字符串 "ec2_smpl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000655ae
// 地址：0x655ae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000655ae(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  local_14 = 0;
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_00020326(0x10,0xa3,0x43,"ec2_smpl.c",0x163);
    local_14 = 0;
  }
  else {
    iVar1 = FUN_0002e0ee(param_2 + 4,param_3);
    if (iVar1 != 0) {
      FUN_0002e92c(param_2 + 4,0);
      iVar1 = FUN_0002e0ee(param_2 + 0x18,param_4);
      if (iVar1 != 0) {
        FUN_0002e92c(param_2 + 0x18,0);
        uVar2 = FUN_0002dc4c();
        iVar1 = FUN_0002e0ee(param_2 + 0x2c,uVar2);
        if (iVar1 != 0) {
          FUN_0002e92c(param_2 + 0x2c,0);
          *(undefined4 *)(param_2 + 0x40) = 1;
          local_14 = 1;
        }
      }
    }
  }
  return local_14;
}
