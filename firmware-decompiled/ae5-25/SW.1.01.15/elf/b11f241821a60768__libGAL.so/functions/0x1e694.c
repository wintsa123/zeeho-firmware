// 功能：实现 gco2D_SetStateArrayU32：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e702，根据条件分支处理，包含循环遍历。
// 名称：gco2D_SetStateArrayU32
// 地址：0x1e694
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetStateArrayU32(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  DAT_00055520 = DAT_00055520 + 1;
  if ((param_3 != 0 && param_4 != 0) && (param_2 - 0x10001U < 2)) {
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x6c);
    if (iVar1 != 1) {
      uVar4 = 0xfffffff3;
      goto LAB_0001e702;
    }
    if (param_4 == 0x100) {
      puVar3 = (undefined4 *)(param_3 + -4);
      if (param_2 == 0x10001) {
        puVar2 = (undefined4 *)(param_1 + 0x1d80);
      }
      else {
        puVar2 = (undefined4 *)(param_1 + 0x1980);
      }
      do {
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar3;
      } while (puVar3 != (undefined4 *)(param_3 + 0x3fc));
      uVar4 = 0;
      goto LAB_0001e702;
    }
  }
  uVar4 = 0xffffffff;
LAB_0001e702:
  gcoOS_DebugStatus2Name(uVar4);
  DAT_00055520 = DAT_00055520 + 1;
  return uVar4;
}
