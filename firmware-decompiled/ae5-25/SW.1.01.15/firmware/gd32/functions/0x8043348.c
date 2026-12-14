// 功能：按车辆反馈更新陡坡缓降异常指示，调用 0x804322c 处理关联提示音。
// 名称：FUN_08043348
// 地址：0x8043348
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08043348(void)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_0801b75c();
  cVar1 = FUN_0801b7bc();
  if (iVar2 == 2) {
    if (cVar1 == '\0') {
      FUN_0802dd5c(1);
      FUN_0804322c(1);
    }
    else if (cVar1 == '\x01') {
      FUN_0802ddd0();
      FUN_0804322c(2);
    }
    else if (cVar1 == '\x02') {
      FUN_0802de44(1);
      FUN_0804322c(3);
    }
    else {
      FUN_0802de44(0);
      FUN_0802ddd0(0);
      FUN_0802dd5c(0);
      FUN_0804322c(0);
    }
  }
  else {
    FUN_0802de44(0);
    FUN_0802ddd0(0);
    FUN_0802dd5c(0);
    FUN_0804322c(0);
  }
  return;
}
