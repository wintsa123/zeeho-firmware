// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x6d90 处的操作。
// 名称：__sanitizer_get_allocated_size
// 地址：0x30e30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __sanitizer_get_allocated_size(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_440 [4];
  undefined4 local_43c;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  iVar2 = 0;
  if ((param_1 == 0) || (iVar2 = FUN_0003367c(&DAT_00132240,param_1), iVar2 != 0)) {
    return iVar2;
  }
  local_438 = auStack_42c;
  local_434 = iVar2;
  iStack_430 = iVar2;
  local_2c = iVar2;
  uVar3 = FUN_000e833c();
  cVar1 = DAT_001899b9;
  local_434 = iVar2;
  if (DAT_0015e9ec != 0) {
    iVar2 = FUN_000dbd74();
    if (iVar2 == 0) {
      if (cVar1 == '\0') {
        FUN_000e88fc(&local_438,0x100,uVar3,auStack_440,0,0,0,0);
      }
    }
    else if (*(char *)(iVar2 + 0x6d90) == '\0') {
      local_43c = FUN_000dab68();
      uVar4 = FUN_000dab9c(iVar2);
      *(undefined1 *)(iVar2 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,uVar3,auStack_440,0,local_43c,uVar4,cVar1);
      *(undefined1 *)(iVar2 + 0x6d90) = 0;
    }
  }
  FUN_000d7038(param_1,&local_438);
  return 0;
}
