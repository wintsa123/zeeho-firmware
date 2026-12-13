// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x40c) 分派处理分支。
// 名称：FUN_0003a464
// 地址：0x3a464
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003a464(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    puVar2 = &DAT_00115a58;
  }
  else {
    puVar2 = &DAT_001005c8;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  switch(*(undefined4 *)(param_1 + 0x40c)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_000e6f10("ERROR: AddressSanitizer: attempting to call __sanitizer_get_allocated_size() for pointer which is not owned: %p\n"
                 ,*(undefined4 *)(param_1 + 0x410));
    if (iVar1 == 0) {
      puVar2 = &DAT_00115a58;
    }
    else {
      puVar2 = &DAT_00100060;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a18();
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  switch(*(undefined4 *)(param_1 + 0x40c)) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",*(undefined4 *)(param_1 + 0x410));
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x410);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x410);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x410);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x410,0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0,param_4);
  return;
}
