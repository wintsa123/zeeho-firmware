// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34952，操作全局量 UNK_ram_02e89608，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d415b2
// 地址：0x2d415b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d415b2(undefined4 param_1,char *param_2,int param_3,short param_4,short param_5,
                     int param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_34;
  undefined1 local_33;

  local_33 = 0;
  for (iVar3 = 0; iVar3 < param_3 + 8 >> 4; iVar3 = iVar3 + 1) {
    uVar2 = *(uint *)(param_6 + iVar3 * 4);
    pcVar4 = param_2 + 0x10;
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0x1f;
      if (5 < uVar2) {
        uVar2 = 6;
      }
      local_34 = (&UNK_ram_02e89608)[uVar2 + (short)(param_5 + param_4 * 2) * 7];
      do {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        if (cVar1 != 0) {
          FUN_ram_02d34952(param_1,((int)cVar1 >> 0xf) + 1,&local_34,8);
        }
      } while (pcVar4 != param_2);
    }
    param_2 = pcVar4;
  }
  return;
}
