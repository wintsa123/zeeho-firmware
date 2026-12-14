// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surfacemanager_create，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000115f8
// 地址：0x115f8
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

int FUN_000115f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = dfb_surfacemanager_create
                    (param_1,*(undefined4 *)(dfb_config + 0x604),param_3 + 4,dfb_config,param_4);
  iVar2 = dfb_config;
  if (iVar1 == 0) {
    param_6[0x1a] = 0;
    uVar3 = *(undefined4 *)(iVar2 + 0x604);
    *param_6 = 3;
    param_6[0x1b] = 0x7665642f;
    param_6[0x1c] = 0x6d656d2f;
    *(undefined1 *)(param_6 + 0x1d) = 0;
    iVar2 = param_5[1];
    param_6[2] = 0x13;
    param_6[3] = 0x13;
    param_6[0x26] = uVar3;
    param_6[0x19] = 0x21f;
    param_6[9] = 1;
    param_6[10] = 1;
    param_6[0xb] = 1;
    param_6[0xc] = 1;
    param_6[0xd] = 1;
    param_6[0xe] = 1;
    param_6[0xf] = 1;
    param_6[0x10] = 1;
    param_6[0x11] = 1;
    param_6[0x12] = 1;
    param_6[0x13] = 1;
    param_6[0x14] = 1;
    param_6[0x15] = 1;
    param_6[0x16] = 1;
    param_6[0x17] = 1;
    param_6[0x18] = 1;
    *(undefined4 *)(param_4 + 4) = param_1;
    *(int *)(param_4 + 8) = iVar2;
    *(undefined4 *)(*param_5 + 8) = *(undefined4 *)(param_3 + 4);
  }
  return iVar1;
}
