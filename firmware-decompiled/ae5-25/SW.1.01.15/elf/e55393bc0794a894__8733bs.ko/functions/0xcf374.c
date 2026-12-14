// 功能：实现 phydm_get_physts_4_others_jgr3：查询、读取或获取所需数据；调用 odm_move_memory，操作全局量 LAB_000cf392，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_physts_4_others_jgr3
// 地址：0xcf374
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_physts_4_others_jgr3(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  int iVar6;

  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar2 = 0;
    do {
      uVar1 = (uint)bVar2;
      if ((*(byte *)(param_1 + 0x11d9) >> uVar1 & 1) != 0) {
        iVar4 = (int)*(char *)(param_2 + uVar1 + 0x10);
        if (iVar4 == -0x80) {
          iVar6 = 0;
LAB_000cf392:
          cVar5 = (char)iVar6;
          cVar3 = cVar5 + (char)(iVar6 << 1);
        }
        else {
          iVar6 = -iVar4 >> 1;
          cVar5 = (char)iVar6;
          if (iVar4 == -0x43 || -iVar4 < 0x43) goto LAB_000cf392;
          cVar3 = 'd';
        }
        iVar4 = param_4 + uVar1;
        *(char *)(iVar4 + 0xb) = cVar5;
        *(char *)(iVar4 + 7) = cVar3;
        *(char *)(iVar4 + 0x28) = *(char *)(uVar1 + param_2 + 0x18) >> 1;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(param_1 + 0x90));
  }
  *(undefined1 *)(param_4 + 2) = *(undefined1 *)(param_4 + 7);
  odm_move_memory(param_1,param_1 + 0x26a1,param_2 + 0x14,4);
  *(byte *)(param_1 + 0x26a0) = *(byte *)(param_2 + 0xe) & 0x7f;
  return;
}
