// 功能：实现 phydm_bf_debug：输出日志或调试信息；调用 strcmp、snprintf、sscanf，使用字符串 "{BF ver1 :0}, {NO applyV:0; applyV:1; default…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bf_debug
// 地址：0xe0204
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bf_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int local_30;
  uint local_2c;
  uint local_28;
  char local_23 [7];

  local_23[0] = '-';
  local_23[1] = 'h';
  local_23[2] = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_23);
  if (iVar1 == 0) {
    uVar2 = *param_3;
    if (uVar2 < *param_5) {
      iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                       "{BF ver1 :0}, {NO applyV:0; applyV:1; default:2}\n");
      uVar2 = iVar1 + *param_3;
      *param_3 = uVar2;
      if (uVar2 < *param_5) {
        iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                         "{MU RSOML:1}, {MU enable:1/0}, {MU Ratio:40}\n");
        uVar2 = iVar1 + *param_3;
        *param_3 = uVar2;
        if (uVar2 < *param_5) {
          iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                           "{MU TRxPath:2}, {TRxPath enable:1/0}\n");
          *param_3 = *param_3 + iVar1;
        }
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_30);
    sscanf((char *)(param_2 + 0x20),"%d",&local_2c);
    sscanf((char *)(param_2 + 0x30),"%d",&local_28);
    if (local_30 != 0) {
      if (local_30 == 1) {
        *(undefined1 *)(param_1 + 0x2748) = (undefined1)local_2c;
        *(char *)(param_1 + 0x2749) = (char)local_28;
        uVar2 = *param_3;
        if (uVar2 < *param_5) {
          iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                           "[MU RSOML] enable= %d, MU ratio TH= %d\n",local_2c & 0xff,
                           local_28 & 0xff);
          *param_3 = *param_3 + iVar1;
        }
      }
      else if (local_30 == 2) {
        bVar3 = (local_2c & 0xff) != 0;
        *(bool *)(param_1 + 0x2778) = bVar3;
        uVar2 = *param_3;
        if (uVar2 < *param_5) {
          iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                           "[MU TRxPath] mu_set_trxpath = %d\n",(uint)bVar3);
          *param_3 = *param_3 + iVar1;
        }
      }
    }
  }
  return;
}
