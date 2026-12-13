// 功能：功能未能确认；调用 0x803b690、0x80129e8、0x8012aa4；入口指令含 sub sp, #0x20、movs r3, #0x77。
// 名称：FUN_0803b770
// 地址：0x803b770
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b770(void)

{
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1c [2];
  undefined2 local_18;

  FUN_0803b690();
  local_2c = 0x77;
  local_2a = 0;
  local_28 = 0;
  local_24 = 999;
  local_26 = 0;
  local_20 = 0;
  FUN_080129e8(0x40000800,&local_2c);
  local_18 = 0;
  local_1c[0] = 1;
  FUN_08012aa4(0x40000800,1,local_1c);
  FUN_08012aa4(0x40000800,3,local_1c);
  FUN_0803b758(0,0);
  FUN_08012c8c(0x40000800,1,0x60);
  FUN_08012cf8(0x40000800,1,0);
  FUN_0803b758(1,0);
  FUN_08012c8c(0x40000800,3,0x60);
  FUN_08012cf8(0x40000800,3,0);
  FUN_08012a76(0x40000800);
  FUN_08012a6c(0x40000800);
  return;
}
