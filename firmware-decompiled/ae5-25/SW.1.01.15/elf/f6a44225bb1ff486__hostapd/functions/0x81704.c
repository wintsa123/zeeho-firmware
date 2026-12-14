// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_000814f4、FUN_00033de6、FUN_00081502、FUN_00023998，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00081704
// 地址：0x81704
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081704(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_00033cfc(*(int *)(param_3 + 4) + 10);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_000814f4(iVar1,10);
    FUN_000814f4(iVar1,0x1a);
    FUN_000814f4(iVar1,1);
    FUN_000814f4(iVar1,1);
    FUN_000814f4(iVar1,0xdd);
    FUN_000814f4(iVar1,*(int *)(param_3 + 4) + 4U & 0xff);
    puVar2 = (undefined1 *)FUN_00033de6(iVar1,3);
    *puVar2 = 0x50;
    puVar2[1] = 0x6f;
    puVar2[2] = 0x9a;
    FUN_000814f4(iVar1,1);
    if (*(int *)(param_3 + 8) != 0) {
      FUN_00081502(iVar1,*(int *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
    }
    uVar3 = FUN_00023998(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,
                         *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    FUN_00033dac(iVar1);
  }
  return uVar3;
}
