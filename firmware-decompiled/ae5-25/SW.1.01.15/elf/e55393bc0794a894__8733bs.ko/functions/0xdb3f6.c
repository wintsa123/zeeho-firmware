// 功能：实现 phydm_dfs_dynamic_setting：处理相关业务逻辑；调用 phydm_dfs_is_meteorology_channel、odm_set_bb_reg，操作全局量 LAB_000db56e，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dfs_dynamic_setting
// 地址：0xdb3f6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_dynamic_setting(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;

  cVar3 = *(char *)(param_1 + 0x1579);
  cVar5 = **(char **)(param_1 + 0x111c);
  cVar4 = **(char **)(param_1 + 0x1118);
  if ((uint)(*(int *)(param_1 + 0x1204) + *(int *)(param_1 + 0x1200)) < 3) {
    *(undefined1 *)(param_1 + 0x16cd) = 1;
    if (*(char *)(param_1 + 0x16ce) == '\0') {
      if (cVar3 == '\x02') {
        iVar2 = 0x6e;
        cVar4 = '\0';
        if ((byte)(cVar5 - 0x34U) < 0xd) {
          cVar5 = '\x0f';
          cVar6 = '\x0e';
        }
        else {
          cVar5 = '\n';
          cVar6 = '\x06';
        }
        cVar3 = '\x03';
      }
      else if (cVar3 == '\x03') {
        iVar1 = phydm_dfs_is_meteorology_channel(param_1);
        iVar2 = 0x6e;
        cVar4 = '\0';
        cVar5 = '\x0f';
        cVar6 = '\a';
        if (iVar1 != 0) {
          cVar3 = '\x02';
        }
      }
      else {
        iVar2 = 0x6e;
        cVar4 = '\0';
        cVar5 = '\t';
        cVar6 = '\x06';
        cVar3 = '\x03';
      }
      goto LAB_000db56e;
    }
    *(undefined1 *)(param_1 + 0x16cd) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x16cd) = 0;
  }
  if (cVar4 == '\x01') {
    iVar2 = 500;
  }
  else {
    iVar2 = 0x5dc;
    if (cVar4 != '\x02') {
      iVar2 = 0x6e;
    }
  }
  if (cVar3 == '\x02') {
    cVar4 = '\0';
    if ((byte)(cVar5 - 0x34U) < 0xd) {
      cVar5 = '\x0f';
      cVar6 = '\x05';
    }
    else {
      cVar5 = '\b';
      cVar6 = '\x06';
    }
  }
  else if (cVar3 == '\x01') {
    cVar4 = '\x02';
    cVar5 = '\x05';
    cVar6 = '\x05';
    cVar3 = '\x02';
  }
  else if (cVar3 == '\x03') {
    cVar4 = '\x02';
    cVar5 = '\x0f';
    cVar3 = '\x02';
    cVar6 = '\x03';
  }
  else {
    cVar4 = '\x02';
    cVar5 = '\a';
    cVar6 = '\x06';
    cVar3 = '\x02';
  }
LAB_000db56e:
  if (*(uint *)(param_1 + 0x8c) < 0x3f) {
    iVar2 = 3000;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    if (*(char *)(param_1 + 0x16b3) != cVar3) {
      odm_set_bb_reg(param_1,0x918,0x30000,cVar3,param_4);
    }
    if (*(char *)(param_1 + 0x16b4) != cVar6) {
      odm_set_bb_reg(param_1,0x920,0xf0000,cVar6,param_4);
    }
    if (*(char *)(param_1 + 0x16b5) != cVar5) {
      odm_set_bb_reg(param_1,0x920,0xf00000,cVar5,param_4);
    }
    if (*(char *)(param_1 + 0x16b6) != '\x02') {
      odm_set_bb_reg(param_1,0x920,0x300,2,param_4);
    }
    if (*(char *)(param_1 + 0x16b7) != '\0') {
      odm_set_bb_reg(param_1,0x924,0x180,0);
    }
    if (*(char *)(param_1 + 0x16b8) != cVar4) {
      odm_set_bb_reg(param_1,0x924,0x7000,cVar4);
    }
  }
  if (*(int *)(param_1 + 0x25a4) != iVar2) {
    *(int *)(param_1 + 0x25a0) = iVar2;
  }
  *(int *)(param_1 + 0x25a4) = iVar2;
  *(char *)(param_1 + 0x16b3) = cVar3;
  *(char *)(param_1 + 0x16b4) = cVar6;
  *(char *)(param_1 + 0x16b5) = cVar5;
  *(undefined1 *)(param_1 + 0x16b6) = 2;
  *(undefined1 *)(param_1 + 0x16b7) = 0;
  *(char *)(param_1 + 0x16b8) = cVar4;
  return;
}
