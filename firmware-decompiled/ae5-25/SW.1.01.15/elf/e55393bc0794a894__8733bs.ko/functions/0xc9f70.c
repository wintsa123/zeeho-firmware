// 功能：实现 phydm_get_txagc：查询、读取或获取所需数据；调用 snprintf、phydm_get_per_path_txagc，使用字符串 "%-35s "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_txagc
// 地址：0xc9f70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_txagc(int param_1,uint *param_2,int param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  uint local_30;
  uint local_2c [2];

  local_2c[0] = *param_2;
  local_30 = *param_4;
  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar2 = 0;
    do {
      if (bVar2 == 0) {
        if (local_2c[0] < local_30) {
          iVar1 = snprintf((char *)(local_2c[0] + param_3),local_30 - local_2c[0],"%-35s\n",
                           "path-A====================");
          local_2c[0] = local_2c[0] + iVar1;
        }
      }
      else if (bVar2 == 1) {
        if (local_2c[0] < local_30) {
          iVar1 = snprintf((char *)(local_2c[0] + param_3),local_30 - local_2c[0],"\n%-35s\n",
                           "path-B====================");
          local_2c[0] = local_2c[0] + iVar1;
        }
      }
      else if (bVar2 == 2) {
        if (local_2c[0] < local_30) {
          iVar1 = snprintf((char *)(local_2c[0] + param_3),local_30 - local_2c[0],"\n%-35s\n",
                           "path-C====================");
          local_2c[0] = local_2c[0] + iVar1;
        }
      }
      else if (bVar2 == 3) {
        if (local_2c[0] < local_30) {
          iVar1 = snprintf((char *)(local_2c[0] + param_3),local_30 - local_2c[0],"\n%-35s\n",
                           "path-D====================");
          local_2c[0] = local_2c[0] + iVar1;
        }
      }
      phydm_get_per_path_txagc(param_1,bVar2,local_2c,param_3,&local_30);
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(param_1 + 0x90));
  }
  *param_2 = local_2c[0];
  *param_4 = local_30;
  return;
}
