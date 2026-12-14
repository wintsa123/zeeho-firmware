// 功能：注销协议包处理回调：在对应协议哈希链表中查找并删除 packet_type 项，未找到时 printk 警告。
// 名称：__dev_remove_pack
// 地址：0xc0623f04
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_remove_pack(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;

  iVar2 = *(int *)(param_1 + 2);
  if (*param_1 == 0x300) {
    if (iVar2 == 0) {
      puVar3 = &DAT_c0800e8c;
    }
    else {
      puVar3 = (undefined4 *)(iVar2 + 0x54);
    }
  }
  else if (iVar2 == 0) {
    puVar3 = &DAT_c0800e94 + (*param_1 >> 8 & 0xf) * 2;
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + 0x5c);
  }
  puVar4 = (undefined4 *)*puVar3;
  while( true ) {
    puVar1 = (ushort *)(puVar4 + -5);
    if (puVar3 == puVar4) {
      printk(&DAT_c078400c,param_1,puVar4,puVar1,param_4);
      return;
    }
    if (param_1 == puVar1) break;
    puVar4 = *(undefined4 **)(puVar1 + 10);
  }
  piVar5 = *(int **)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 10);
  *(int **)(iVar2 + 4) = piVar5;
  *piVar5 = iVar2;
  param_1[0xc] = 0x200;
  param_1[0xd] = 0;
  return;
}
