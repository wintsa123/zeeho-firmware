// 功能：实现 operator.new[]：初始化、分配或创建对象并建立所需关联；调用 operator_new__、FUN_000da268、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001899ba、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：operator.new[]
// 地址：0xd2960
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* operator new[](unsigned int, std::align_val_t) */

void * operator_new__(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_440;
  undefined4 local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  local_43c = param_2;
  uVar2 = FUN_000da268();
  if (uVar2 < 3) {
    local_434 = FUN_000da268();
    iVar3 = FUN_000da268();
    if (iVar3 != 0) {
      local_42c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar5 = FUN_000da268();
    uVar6 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,uVar5,uVar6,&local_440,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == 0) {
          uVar7 = FUN_000dab68();
          uVar8 = FUN_000dab9c(iVar3);
          uVar2 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,uVar5,uVar6,&local_440,local_440,uVar7,uVar8,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar2;
        }
      }
    }
  }
  pvVar4 = (void *)FUN_00032714(local_43c,param_1,&local_438,3);
  if (pvVar4 == (void *)0x0) {
    FUN_000d7670(param_1,&local_438);
    return (void *)0x0;
  }
  return pvVar4;
}
