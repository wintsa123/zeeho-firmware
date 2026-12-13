// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：phydm_cmn_msg_setting
// 地址：0xcdc1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cmn_msg_setting(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *param_3;
  uVar3 = *param_5;
  if (*(int *)(param_2 + 4) == 1) {
    bVar2 = *(byte *)(param_2 + 8);
    if (bVar2 < 2) {
      bVar2 = 2;
    }
    *(byte *)(param_1 + 0x30) = bVar2;
    if (uVar4 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar3 - uVar4,"cmn_dbg_msg_period=%d\n",
                       (uint)*(byte *)(param_1 + 0x30));
      uVar4 = uVar4 + iVar1;
    }
  }
  *param_3 = uVar4;
  *param_5 = uVar3;
  return;
}
