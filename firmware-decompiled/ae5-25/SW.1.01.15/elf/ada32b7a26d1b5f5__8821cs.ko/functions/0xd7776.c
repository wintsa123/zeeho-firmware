// 功能：实现 phydm_crc32_cnt_dbg：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm_set_crc32_cnt2_rate，使用字符串 "[CRC32 Cnt] {rate_idx} "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_crc32_cnt_dbg
// 地址：0xd7776
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_crc32_cnt_dbg(undefined4 param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_54 [10];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(local_54,0,0x28);
  uVar2 = *param_3;
  uVar3 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"[CRC32 Cnt] {rate_idx}\n");
      uVar2 = uVar2 + iVar1;
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",local_54);
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{rate}={0x%x}",local_54[0] & 0xff);
      uVar2 = uVar2 + iVar1;
    }
    phydm_set_crc32_cnt2_rate(param_1,local_54[0] & 0xff);
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
