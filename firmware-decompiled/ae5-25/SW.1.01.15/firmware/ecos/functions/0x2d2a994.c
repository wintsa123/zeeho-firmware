// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c29a、FUN_ram_02e6ac52，使用字符串 "=======%d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2a994
// 地址：0x2d2a994
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2a994(void)

{
  int unaff_gp;
  uint local_18;
  uint local_14;

  FUN_ram_02d2c29a(&local_18,&local_14);
  if (*(int *)(unaff_gp + -0x1defc) == 0x230) {
    FUN_ram_02e6ac52("=======%d %d\n",local_18,local_14);
  }
  if ((((0x360U - *(int *)(unaff_gp + -0x203c8) <= local_18) &&
       (local_18 <= *(int *)(unaff_gp + -0x203c8) + 0x360U)) &&
      (0x138U - *(int *)(unaff_gp + -0x203cc) <= local_14)) &&
     (local_14 <= *(int *)(unaff_gp + -0x203cc) + 0x138U)) {
    return 1;
  }
  if (((local_18 < 0x35aU - *(int *)(unaff_gp + -0x203c0)) ||
      (*(int *)(unaff_gp + -0x203c0) + 0x35aU < local_18)) ||
     ((local_14 < 0x106U - *(int *)(unaff_gp + -0x203c4) ||
      (*(int *)(unaff_gp + -0x203c4) + 0x106U < local_14)))) {
    return 0xff;
  }
  return 0;
}
