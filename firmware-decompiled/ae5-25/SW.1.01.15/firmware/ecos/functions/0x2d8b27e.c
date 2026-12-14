// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e336、FUN_ram_02d928dc、FUN_ram_02d7f3a0、FUN_ram_02e6869e、MP4_ExtVolInit，使用字符串 "Unsupport format found in MP4_ExtVolInit() , …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8b27e
// 地址：0x2d8b27e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d8b27e(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int local_20;
  undefined4 local_1c;

  *param_1 = param_6;
  param_1[1] = 0;
  param_1[2] = param_7;
  param_1[7] = param_2;
  FUN_ram_02d7e336(param_2,param_7,1);
  iVar1 = FUN_ram_02d928dc(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    FUN_ram_02d7f3a0(param_2,&local_20,&local_1c);
    if (local_20 != 3) {
      return 1;
    }
    FUN_ram_02e6869e("Unsupport format found in MP4_ExtVolInit() , DESTROY RESOURCE!!! , status:%d\n"
                     ,local_1c);
    if (*(int *)(param_2 + 4) != 0x20) {
      FUN_ram_02d9281a(param_2);
      return 0;
    }
  }
  return 0;
}
