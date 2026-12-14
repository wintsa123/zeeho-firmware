// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011714、printf、exit、FUN_00012440、FUN_0001129c，使用字符串 "%s ERROR: Alloc local ver cmd skb buff error "，并访问全局量 DAT_0002417c，根据条件分支处理。
// 名称：FUN_00012bf8
// 地址：0x12bf8
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00012bf8(undefined4 param_1)

{
  undefined2 local_1c;
  undefined1 local_1a;
  int local_18;
  int local_14;

  local_1c = 0x1009;
  local_1a = 0;
  local_14 = FUN_00011714(&DAT_0002417c,&local_1c,3,1);
  if (local_14 == 0) {
    printf("%s ERROR: Alloc local ver cmd skb buff error\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000241e2 = 0;
  DAT_000241e0 = 0x1009;
  local_18 = FUN_00012440(param_1,local_14,0x1001009,500,3);
  FUN_0001129c(local_14);
  if (local_18 < 0) {
    printf("%s ERROR: OP_LMP_VER Transmit error\n","Feasycom");
  }
  return;
}
