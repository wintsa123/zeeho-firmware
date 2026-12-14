// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ab4、FUN_ram_02e68aaa、FUN_ram_02e68ad0、FUN_ram_02e68ac0、FUN_ram_02e68b0a，读写参数对象字段。
// 名称：FUN_ram_02e6e20e
// 地址：0x2e6e20e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e20e(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int unaff_gp;
  longlong lVar2;
  undefined4 local_24;

  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(unaff_gp + 0x37c0);
  uVar1 = FUN_ram_02e68ab4();
  FUN_ram_02e68aaa(uVar1,&local_24);
  FUN_ram_02e68ad0(local_24,FUN_ram_02e6e0c4,param_1,param_1 + 0x30,param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  lVar2 = FUN_ram_02e68ac0();
  FUN_ram_02e68b0a(uVar1,(int)((ulonglong)lVar2 >> 0x20),lVar2 + 10,10,0);
  FUN_ram_02e68b16(*(undefined4 *)(param_1 + 0x30));
  *param_3 = param_1;
  return;
}
