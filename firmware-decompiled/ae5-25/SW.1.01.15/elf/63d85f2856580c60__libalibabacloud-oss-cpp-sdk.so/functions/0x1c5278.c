// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c5180、FUN_001c50d2、FUN_001c4db4、FUN_001c7124、FUN_001c4ddc，操作全局量 LAB_001c52da、DAT_0024fd50，根据条件分支处理，返回处理结果。
// 名称：FUN_001c5278
// 地址：0x1c5278
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c5278(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  local_28 = FUN_001c5180(param_1,param_2);
  local_24 = FUN_001c50d2(param_1);
  iVar2 = FUN_001c4db4(&local_28,&local_24);
  if (iVar2 == 0) {
    FUN_001c7124(param_1);
    uVar3 = FUN_001c4ddc(&local_28);
    iVar2 = FUN_001c713e(auStack_20,param_2,uVar3);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_001c52da;
    }
  }
  bVar1 = true;
LAB_001c52da:
  if (bVar1) {
    FUN_001c50ec(&local_1c,&local_28);
    FUN_001c715c(auStack_18,param_2);
    local_28 = FUN_001c717a(param_1,local_1c,&DAT_0024fd50,auStack_18,auStack_14);
  }
  iVar2 = FUN_001c4ddc(&local_28);
  return iVar2 + 8;
}
