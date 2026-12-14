// 功能：实现 phydm_physts_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、bitmap，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_physts_dbg
// 地址：0xcfa0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_physts_dbg(undefined4 param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [33];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(auStack_54,0,0x28);
  uVar2 = *param_3;
  uVar3 = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",auStack_54);
  sscanf((char *)(param_2 + 0x20),"%d",auStack_50);
  sscanf((char *)(param_2 + 0x30),"%d",auStack_4c);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0 && uVar2 < uVar3) {
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                     "Page Auto Switching: swh {en} {bitmap(hex)}\n");
    uVar2 = uVar2 + iVar1;
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
