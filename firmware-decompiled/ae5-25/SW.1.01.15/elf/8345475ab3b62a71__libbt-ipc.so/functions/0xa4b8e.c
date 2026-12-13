// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a4b8e
// 地址：0xa4b8e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a4b8e(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __DT_REL[0x3f].r_offset._3_1_ = *param_1;
                    /* WARNING: Read-only address (ram,0x00028f43) is written */
  __DT_REL[0x3f].r_info._3_1_ = *param_2;
                    /* WARNING: Read-only address (ram,0x00028f47) is written */
  __DT_REL[0x3f].r_info._0_1_ = param_1[1];
                    /* WARNING: Read-only address (ram,0x00028f44) is written */
  __DT_REL[0x40].r_offset._0_1_ = param_2[1];
                    /* WARNING: Read-only address (ram,0x00028f48) is written */
  __DT_REL[0x3f].r_info._1_1_ = param_1[2];
                    /* WARNING: Read-only address (ram,0x00028f45) is written */
  __DT_REL[0x40].r_offset._1_1_ = param_2[2];
                    /* WARNING: Read-only address (ram,0x00028f49) is written */
  iVar1 = (uint)param_1[2] + (uint)param_2[2] +
          (uint)param_1[1] + (uint)param_2[1] + (uint)*param_1 + (uint)*param_2;
  __DT_REL[0x3f].r_info._2_1_ = param_1[3];
                    /* WARNING: Read-only address (ram,0x00028f46) is written */
  __DT_REL[0x40].r_offset._2_1_ = param_2[3];
                    /* WARNING: Read-only address (ram,0x00028f4a) is written */
  if ((uint)param_1[3] + (uint)param_2[3] + iVar1 == 0) {
    thunk_EXT_FUN_10099ac8();
    FUN_0007bf50(0x19,0);
    return;
  }
  __DT_REL[0x3f].r_offset._1_1_ = DAT_00000006;
                    /* WARNING: Read-only address (ram,0x00028f41) is written */
  if (DAT_00000006 == '\0') {
                    /* WARNING: Read-only address (ram,0x00028f41) is written */
    __DT_REL[0x3f].r_offset._1_1_ = '\x16';
  }
                    /* WARNING: Read-only address (ram,0x00028f42) is written */
  __DT_REL[0x3f].r_offset._2_1_ = 0;
  FUN_0007bf50(0x19,0,0x14f34,iVar1,param_4);
  (*(code *)8)(0x19,0,0,0,0);
  return;
}
