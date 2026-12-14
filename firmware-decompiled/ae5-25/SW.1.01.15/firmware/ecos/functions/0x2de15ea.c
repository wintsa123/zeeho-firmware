// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "error "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de15ea
// 地址：0x2de15ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de15ea(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = 0;
  uVar4 = 0;
  while( true ) {
    if (param_3 <= uVar4) {
      return;
    }
    bVar1 = *(byte *)(param_2 + uVar4);
    uVar2 = (uint)CONCAT11(*(undefined1 *)(param_2 + uVar4 + 1),bVar1);
    if (uVar2 < 0x80) {
      *(byte *)(param_1 + iVar3) = bVar1;
      iVar3 = iVar3 + 1;
    }
    else if (uVar2 - 0x80 < 0x77f) {
      *(undefined1 *)(param_1 + iVar3) = 0xc0;
      *(byte *)(param_1 + iVar3 + 1) = bVar1 & 0x3f | 0x80;
      iVar3 = iVar3 + 2;
    }
    else if (uVar2 == 0x7ff) {
      FUN_ram_02e6869e("error\n");
    }
    else {
      *(undefined1 *)(param_1 + iVar3) = 0xe0;
      *(undefined1 *)(param_1 + iVar3 + 1) = 0x80;
      *(byte *)(param_1 + iVar3 + 2) = bVar1 & 0x3f | 0x80;
      iVar3 = iVar3 + 3;
    }
    if (0xfe < iVar3) break;
    uVar4 = uVar4 + 2 & 0xffff;
  }
  return;
}
