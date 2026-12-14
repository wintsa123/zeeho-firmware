// 功能：实现 __asan_memset：处理相关业务逻辑；调用 FUN_000e2a6c、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_0015e9ec、DAT_0015ea00，根据条件分支处理，读写参数对象字段。
// 名称：__asan_memset
// 地址：0xd0534
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_memset(uint param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint uStack_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = param_1;
  if (DAT_0015e9ec == 0) {
    FUN_000e2a6c();
    return;
  }
  uVar3 = (uint)DAT_0015ea00;
  if (uVar3 != 0) {
    (*DAT_0015af58)();
    return;
  }
  if (DAT_0015ae5e == '\0') goto LAB_000d05c0;
  if (CARRY4(param_1,param_3)) {
    local_438 = auStack_42c;
    local_440 = uVar3;
    local_434 = uVar3;
    uStack_430 = uVar3;
    local_2c = uVar3;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = local_440;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar2 = FUN_000dab9c(iVar4);
          uVar3 = local_440;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar2,cVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(local_43c,param_3,&local_438);
  }
  if (param_3 == 0) goto LAB_000d05c0;
  if (param_3 < 0x21) {
    iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(local_43c & 7) < iVar4)) {
      uVar3 = (param_1 + param_3) - 1;
      iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)(uVar3 & 7) < iVar4)) {
LAB_000d05ac:
        uVar3 = local_43c + (param_3 >> 1);
        iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)(uVar3 & 7) < iVar4)) goto LAB_000d05c0;
      }
    }
  }
  else if ((param_3 < 0x41) &&
          ((iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar4 == 0 ||
           ((int)(local_43c & 7) < iVar4)))) {
    uVar3 = local_43c + (param_3 >> 2);
    iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(uVar3 & 7) < iVar4)) {
      uVar3 = (param_1 + param_3) - 1;
      iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)(uVar3 & 7) < iVar4)) {
        uVar3 = local_43c + (param_3 * 3 >> 2);
        iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)(uVar3 & 7) < iVar4)) goto LAB_000d05ac;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(local_43c,param_3);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_448,&local_438,iVar4,1,param_3,0,0);
  }
LAB_000d05c0:
  (*DAT_0015af58)(local_43c,param_2,param_3);
  return;
}
