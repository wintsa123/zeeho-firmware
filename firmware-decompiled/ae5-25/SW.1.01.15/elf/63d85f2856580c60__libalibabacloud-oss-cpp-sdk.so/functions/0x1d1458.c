// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001914b4、FUN_001d2dfe、FUN_001d33b6、FUN_001d3142、FUN_001d059c，操作全局量 LAB_001d149e，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d1458
// 地址：0x1d1458
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1458(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int local_18;
  int local_14;

  iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
  if (iVar2 != 0) {
    uVar3 = FUN_001914b4(iVar2);
    uVar4 = FUN_001914b4(param_1);
    iVar5 = FUN_001d2dfe(uVar3,uVar4,0x7fffffff);
    if (iVar5 != 0) {
      bVar6 = true;
      goto LAB_001d149e;
    }
  }
  bVar6 = false;
LAB_001d149e:
  if (bVar6) {
    local_14 = FUN_001d33b6(param_1);
    for (local_18 = FUN_001d33b6(iVar2); (local_14 != 0 && (local_18 != 0));
        local_18 = FUN_001d3142(local_18)) {
      uVar3 = FUN_001d059c(local_14);
      uVar4 = FUN_001d059c(local_18);
      cVar1 = FUN_001d2dfe(uVar3,uVar4,0x7fffffff);
      if (cVar1 != '\x01') {
        return 0;
      }
      local_14 = FUN_001d3142(local_14);
    }
    if ((local_14 == 0) && (local_18 == 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
