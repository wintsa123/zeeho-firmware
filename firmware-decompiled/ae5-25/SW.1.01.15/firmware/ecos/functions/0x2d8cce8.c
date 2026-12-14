// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8cc9e，操作全局量 LAB_ram_02d8b548，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d8cce8
// 地址：0x2d8cce8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8cce8(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = param_1[4];
  if (param_1[2] <= param_1[1]) {
    return 0;
  }
  switch(*(byte *)(*param_1 + param_1[1]) >> 4) {
  case 1:
    pcVar2 = FUN_ram_02d8bcc4;
    break;
  case 2:
    pcVar2 = (code *)&LAB_ram_02d8b548;
    break;
  case 3:
    *(undefined1 *)(iVar3 + 0x2d545) = 0;
    pcVar2 = FUN_ram_02d8b8a0;
    break;
  default:
    pcVar2 = *(code **)(iVar3 + 0x2d344);
    break;
  case 7:
    bVar1 = FUN_ram_02d8cc9e();
    *(byte *)(iVar3 + 0x2d426) = bVar1;
    *(char *)(iVar3 + 0x2d584) = (char)((int)((uint)bVar1 * 0x22 + 7) >> 3);
    pcVar2 = FUN_ram_02d8b748;
    break;
  case 8:
    pcVar2 = FUN_ram_02d8b634;
  }
  *(code **)(iVar3 + 8) = pcVar2;
  return 1;
}
