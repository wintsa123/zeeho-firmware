// 功能：实现 operator.delete[]：清理、释放相关资源或注销对象；调用 operator_delete__、FUN_000da268、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001899ba、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：operator.delete[]
// 地址：0xd38b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* operator delete[](void*, unsigned int, std::align_val_t) */

void operator_delete__(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_448 [4];
  uint local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  local_43c = param_1;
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
    local_440 = FUN_000da268();
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,local_440,uVar4,auStack_448,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_444 == 0) {
          uVar5 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          uVar2 = local_444;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,local_440,uVar4,auStack_448,local_444,uVar5,uVar6,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar2;
        }
      }
    }
  }
  FUN_00032c28(local_43c,param_2,param_3,&local_438,3);
  return;
}
