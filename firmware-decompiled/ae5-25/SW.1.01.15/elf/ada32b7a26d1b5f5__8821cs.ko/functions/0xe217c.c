// 功能：实现 phydm_env_mntr_get_802_11_k_rsni：查询、读取或获取所需数据；操作全局量 LAB_000e21b4，根据条件分支处理，返回处理结果。
// 名称：phydm_env_mntr_get_802_11_k_rsni
// 地址：0xe217c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char phydm_env_mntr_get_802_11_k_rsni(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char local_15 [13];

  local_15[0] = '\0';
  local_15[1] = '\b';
  local_15[2] = '\x0f';
  local_15[3] = '\x14';
  local_15[4] = '\x18';
  local_15[5] = '\x1b';
  local_15[6] = '\x1e';
  local_15[7] = ' ';
  local_15[8] = '#';
  local_15[9] = '%';
  local_15[10] = '\'';
  local_15[0xb] = ')';
  local_15[0xc] = 0x2b;
  if (param_3 < param_2) {
    if (param_2 - param_3 < 0x75) {
      uVar2 = param_2 - param_3 & 0xff;
      if (uVar2 < 0xd) goto LAB_000e21b4;
    }
    else {
      uVar2 = 0x75;
    }
    cVar1 = ((char)uVar2 + '\n') * '\x02';
  }
  else {
    uVar2 = 0;
LAB_000e21b4:
    cVar1 = local_15[uVar2];
  }
  return cVar1;
}
