// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7f38e，使用字符串 "[VC1]VLC error "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da8e94
// 地址：0x2da8e94
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da8e94(undefined4 param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;

  uVar2 = 1;
  puVar1 = param_3;
  while( true ) {
    if ((byte)param_3[1] + 1 <= uVar2) {
      FUN_ram_02e6869e("[VC1]VLC error\n");
      FUN_ram_02d7f38e(*(undefined4 *)(param_2 + 0x1c),1,0x6001);
      return 0;
    }
    if (puVar1[3] ==
        *(uint *)(((param_3[2] & 0x1f) + 0x520) * 4 + -0x63ff4000) >>
        ((param_3[2] & 0xff) - (uint)(byte)puVar1[4] & 0x1f)) break;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 3;
  }
  return puVar1[5];
}
