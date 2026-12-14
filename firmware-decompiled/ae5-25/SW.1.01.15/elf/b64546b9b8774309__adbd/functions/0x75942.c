// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007590e、FUN_00020326、FUN_00075924，使用字符串 "x_pubkey.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075942
// 地址：0x75942
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00075942(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0007590e();
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 0xc) == 0) {
        FUN_00020326(0xb,0x78,0x6f,"x_pubkey.c",0x76);
      }
      else if (*(int *)(*(int *)(param_2 + 0xc) + 0x18) == 0) {
        FUN_00020326(0xb,0x78,0x7c,"x_pubkey.c",0x6f);
      }
      else {
        iVar2 = (**(code **)(*(int *)(param_2 + 0xc) + 0x18))(iVar1,param_2);
        if (iVar2 != 0) {
          if (*param_1 != 0) {
            FUN_00075924(*param_1);
          }
          *param_1 = iVar1;
          return 1;
        }
        FUN_00020326(0xb,0x78,0x7e,"x_pubkey.c",0x68);
      }
    }
    if (iVar1 != 0) {
      FUN_00075924(iVar1);
    }
  }
  return 0;
}
