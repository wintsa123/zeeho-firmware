// 功能：实现 proc_reset_trx_info：清理、释放相关资源或注销对象；调用 CARRY4、arm_copy_from_user、sscanf、_rtw_memset、__memzero，使用字符串 "%hhx"，根据条件分支处理，读写参数对象字段。
// 名称：proc_reset_trx_info
// 地址：0x1b88e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_reset_trx_info(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStackY_d0 [128];
  char local_39;
  char local_38 [36];

  iVar3 = *(int *)(param_5 + 0x480);
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_39 = '\0';
  if (param_3 < 0x21) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)(auStackY_d0 + 0x80) & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(local_38,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        if (param_3 < 0xd) {
          iVar1 = sscanf(local_38,"%hhx",&local_39);
          if (iVar1 == 1) {
            if (local_39 == '\0') {
              *(undefined4 *)(iVar3 + 0x1228) = 0;
              *(undefined4 *)(iVar3 + 0x122c) = 0;
              *(undefined4 *)(iVar3 + 0x1230) = 0;
              *(undefined4 *)(iVar3 + 0x1234) = 0;
              *(undefined4 *)(iVar3 + 0x1238) = 0;
              *(undefined4 *)(iVar3 + 0x123c) = 0;
              *(undefined4 *)(iVar3 + 0x1240) = 0;
              *(undefined4 *)(iVar3 + 0x1244) = 0;
              *(undefined4 *)(iVar3 + 0x1248) = 0;
              *(undefined4 *)(iVar3 + 0x124c) = 0;
              *(undefined4 *)(iVar3 + 0x1250) = 0;
              *(undefined4 *)(iVar3 + 0x1254) = 0;
              *(undefined4 *)(iVar3 + 0x1220) = 0;
              *(undefined4 *)(iVar3 + 0x1224) = 0;
              *(undefined4 *)(iVar3 + 0x128c) = 0;
              *(undefined4 *)(iVar3 + 0x1288) = 0;
              *(undefined4 *)(iVar3 + 0x1284) = 0;
              *(undefined4 *)(iVar3 + 0x127c) = 0;
              *(undefined4 *)(iVar3 + 0x1278) = 0;
              *(undefined4 *)(iVar3 + 0x1274) = 0;
              *(undefined4 *)(iVar3 + 0x1270) = 0;
              *(undefined4 *)(iVar3 + 0x1290) = 0;
              *(undefined2 *)(iVar3 + 0x1296) = 0;
              *(undefined2 *)(iVar3 + 0x1294) = 0;
              *(undefined1 *)(iVar3 + 0x1298) = 1;
            }
            else if (local_39 == '\x02') {
              *(undefined4 *)(iVar3 + 0x128c) = 0;
              *(undefined4 *)(iVar3 + 0x1288) = 0;
              *(undefined4 *)(iVar3 + 0x1284) = 0;
              *(undefined4 *)(iVar3 + 0x127c) = 0;
              *(undefined4 *)(iVar3 + 0x1278) = 0;
              *(undefined4 *)(iVar3 + 0x1274) = 0;
              *(undefined4 *)(iVar3 + 0x1270) = 0;
              *(undefined4 *)(iVar3 + 0x1290) = 0;
              *(undefined2 *)(iVar3 + 0x1296) = 0;
              *(undefined2 *)(iVar3 + 0x1294) = 0;
              *(undefined1 *)(iVar3 + 0x1298) = 1;
              *(undefined1 *)(iVar3 + 0x1268) = 0;
              *(undefined1 *)(iVar3 + 0x1280) = 0;
              *(undefined2 *)(iVar3 + 0x126e) = 0;
              _rtw_memset(iVar3 + 0x1269,0,4);
            }
          }
        }
        else {
          sscanf(local_38,"%hhu.%hhu.%hhu.%hhu:%hu %hhx",(uchar *)(iVar3 + 0x1269),
                 (uchar *)(iVar3 + 0x126a),(uchar *)(iVar3 + 0x126b),(uchar *)(iVar3 + 0x126c),
                 (ushort *)(iVar3 + 0x126e),(uchar *)(iVar3 + 0x1280));
          *(undefined1 *)(iVar3 + 0x1268) = 1;
          *(undefined1 *)(iVar3 + 0x1298) = 1;
        }
      }
      else {
        __memzero(local_38 + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0xa79);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
