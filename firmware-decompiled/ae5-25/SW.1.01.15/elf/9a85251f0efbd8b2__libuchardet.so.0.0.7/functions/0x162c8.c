// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012a3a、free，操作全局量 LAB_00016362、DAT_00036c00，根据条件分支处理，包含循环遍历。
// 名称：FUN_000162c8
// 地址：0x162c8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_000162c8(int param_1,void *param_2,uint param_3)

{
  char cVar1;
  uint local_18;
  void *local_14;
  byte local_e;
  byte local_d;
  uint local_c;

  local_14 = (void *)0x0;
  local_18 = 0;
  cVar1 = FUN_00012a3a(param_2,param_3,&local_14,&local_18);
  if (cVar1 != '\x01') {
    local_18 = param_3;
    local_14 = param_2;
  }
  local_c = 0;
  do {
    if (local_18 <= local_c) {
LAB_00016362:
      if ((param_2 != local_14) && (local_14 != (void *)0x0)) {
        free(local_14);
      }
      return *(undefined4 *)(param_1 + 4);
    }
    local_d = (&DAT_00036c00)[*(byte *)(local_c + (int)local_14)];
    local_e = (&DAT_00036d00)[(uint)local_d + (uint)*(byte *)(param_1 + 8) * 8];
    if (local_e == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      goto LAB_00016362;
    }
    *(int *)((local_e + 2) * 4 + param_1 + 4) = *(int *)((local_e + 2) * 4 + param_1 + 4) + 1;
    *(byte *)(param_1 + 8) = local_d;
    local_c = local_c + 1;
  } while( true );
}
