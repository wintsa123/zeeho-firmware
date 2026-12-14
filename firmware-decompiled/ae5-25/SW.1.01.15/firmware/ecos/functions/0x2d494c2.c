// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02d10b6c、FUN_ram_02d4904a、FUN_ram_02d1b5ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d494c2
// 地址：0x2d494c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d494c2(int param_1,char *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined1 *)FUN_ram_02d1b4fc(0x8000);
  if (puVar1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(puVar1,0,0x8000);
  if (((param_1 - 3U < 10) && (iVar2 = FUN_ram_02d4904a(0,*param_2,0,0,0x40,puVar1), iVar2 == 0)) &&
     (5 < CONCAT11(*puVar1,puVar1[1]))) {
    *param_2 = ((byte)puVar1[6] >> 5 & 3) + 1;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  FUN_ram_02d1b5ec(puVar1);
  return uVar3;
}
