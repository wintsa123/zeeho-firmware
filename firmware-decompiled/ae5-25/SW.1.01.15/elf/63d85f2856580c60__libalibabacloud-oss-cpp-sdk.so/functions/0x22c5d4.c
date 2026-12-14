// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::istream::tellg、FUN_001aaf62、FUN_0022f7e0、std::ios::clear、std::istream::seekg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0022c5d4
// 地址：0x22c5d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022c5d4(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  std::istream::tellg();
  FUN_001aaf62(auStack_30,auStack_30,0xffffffff,0xffffffff);
  iVar1 = FUN_0022f7e0(&local_40,auStack_30);
  if (iVar1 != 0) {
    FUN_001aaf62(&local_20,&local_20,0,0);
    local_40 = local_20;
    uStack_3c = uStack_1c;
    uStack_38 = uStack_18;
    uStack_34 = uStack_14;
    std::ios::clear((int)param_2 + *(int *)(*param_2 + -0xc),0);
  }
  std::istream::seekg(param_2,param_2,0,0,2);
  std::istream::tellg();
  uVar2 = FUN_0019306e(&local_40);
  std::istream::seekg(param_2,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
  return param_1;
}
