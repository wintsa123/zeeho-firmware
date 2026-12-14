// 功能：实现 __sanitizer_print_stack_trace：输出日志或调试信息；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000e8534、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_print_stack_trace
// 地址：0xda278
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_print_stack_trace(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_438 = auStack_42c;
  local_434 = 0;
  uStack_430 = 0;
  local_2c = 0;
  uVar2 = FUN_000e833c();
  cVar1 = DAT_001899b9;
  local_434 = 0;
  if (DAT_0015e9ec != 0) {
    iVar3 = FUN_000dbd74();
    if (iVar3 == 0) {
      if (cVar1 == '\0') {
        FUN_000e88fc(&local_438,0x100,uVar2,&local_438,0,0,0,0);
        FUN_000e8534(&local_438);
        return;
      }
    }
    else if (*(char *)(iVar3 + 0x6d90) == '\0') {
      uVar4 = FUN_000dab68();
      uVar5 = FUN_000dab9c(iVar3);
      *(undefined1 *)(iVar3 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,uVar2,&local_438,0,uVar4,uVar5,cVar1);
      *(undefined1 *)(iVar3 + 0x6d90) = 0;
      FUN_000e8534(&local_438);
      return;
    }
  }
  FUN_000e8534(&local_438);
  return;
}
