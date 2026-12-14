// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00094cca
// 地址：0x94cca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00094cca(int param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;

  iVar2 = FUN_000c47ec(*(undefined1 *)(*(int *)(param_1 + 4) + 0x18));
  puVar4 = param_2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 2) = 0;
    param_2[6] = 0;
    *param_2 = 0xc0;
    param_2[1] = 5;
    iVar2 = *(int *)(param_1 + 4);
    bVar1 = *(byte *)(iVar2 + 0x141);
    param_2[3] = bVar1;
    param_2[4] = *(undefined1 *)(iVar2 + 0x142);
    cVar3 = *(char *)(iVar2 + 0x140);
    if (cVar3 == '\x02') {
      param_2[4] = bVar1;
      param_2[2] = 1;
      if (*(byte *)(iVar2 + 0x19) < bVar1) {
        cVar3 = bVar1 - 8;
      }
      else {
        cVar3 = bVar1 + 8;
      }
      param_2[3] = cVar3;
    }
    else if (cVar3 == '\x03') {
      param_2[2] = 1;
    }
    else {
      param_2[2] = cVar3;
    }
    puVar4 = param_2 + 7;
    param_2[5] = 0xfc;
    param_2[6] = 0xff;
  }
  return puVar4;
}
