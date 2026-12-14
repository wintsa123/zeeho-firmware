// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "DMIX"。
// 名称：FUN_ram_02e3abac
// 地址：0x2e3abac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3abac(void)

{
  int unaff_gp;
  char *local_50 [4];
  char *local_40;
  char *pcStack_3c;
  char *local_38;
  char *pcStack_34;

  local_50[0] = "DMIX";
  local_50[1] = "VPOST";
  local_50[2] = "YUV444";
  local_50[3] = "YUV422";
  local_40 = "90_Degree";
  pcStack_3c = "270_Degree";
  local_38 = "SW control";
  pcStack_34 = "HW control";
  FUN_ram_02e6869e("RTE status:\n");
  FUN_ram_02e6869e("Enable: %d\n",*(int *)(unaff_gp + 0x2038c) != 0);
  FUN_ram_02e6869e("PATH: %s, %s, %s\n",local_50[*(int *)(unaff_gp + 0x20390) != 0],
                   local_50[(*(int *)(unaff_gp + 0x20394) != 0) + 2],
                   local_50[(*(int *)(unaff_gp + 0x20398) != 0) + 4]);
  FUN_ram_02e6869e("Width: %d Height: %d\n",*(undefined4 *)(unaff_gp + 0x2039c),
                   *(undefined4 *)(unaff_gp + 0x203a0));
  FUN_ram_02e6869e("PA Addr: 0x%x Size: %d\n",*(undefined4 *)(unaff_gp + 0x203a4),
                   *(undefined4 *)(unaff_gp + 0x203a8));
  FUN_ram_02e6869e("Buffer Rotate: %s\n",
                   local_50[(*(uint *)(*(int *)(unaff_gp + 0x86c) + 0xc) & 1) + 6]);
  return;
}
