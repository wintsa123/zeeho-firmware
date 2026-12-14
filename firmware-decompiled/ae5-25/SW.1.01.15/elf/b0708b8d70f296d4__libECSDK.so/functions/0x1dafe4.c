// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ASN1_get_object、ERR_put_error，使用字符串 "tasn_dec.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001dafe4
// 地址：0x1dafe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001dafe4(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,byte *param_5,
            int *param_6,long param_7,undefined4 param_8,char *param_9)

{
  uint uVar1;
  uchar *puVar2;
  int local_38;
  int local_34;
  int local_30;
  uchar *local_2c [2];

  puVar2 = (uchar *)*param_6;
  local_2c[0] = puVar2;
  if (param_9 == (char *)0x0) {
    uVar1 = ASN1_get_object(local_2c,&local_30,&local_38,&local_34,param_7);
    if ((int)(uVar1 << 0x18) < 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      return 0;
    }
  }
  else {
    if (*param_9 == '\0') {
      uVar1 = ASN1_get_object(local_2c,&local_30,&local_38,&local_34,param_7);
      *(int *)(param_9 + 0x10) = local_34;
      *(uint *)(param_9 + 4) = uVar1;
      *(int *)(param_9 + 0x14) = (int)local_2c[0] - (int)puVar2;
      *(int *)(param_9 + 0xc) = local_38;
      *(int *)(param_9 + 8) = local_30;
      *param_9 = '\x01';
      if (((uVar1 & 0x81) == 0) && (param_7 < local_30 + ((int)local_2c[0] - (int)puVar2))) {
        ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
        *param_9 = '\0';
        return 0;
      }
    }
    else {
      local_30 = *(int *)(param_9 + 8);
      local_38 = *(int *)(param_9 + 0xc);
      local_34 = *(int *)(param_9 + 0x10);
      local_2c[0] = puVar2 + *(int *)(param_9 + 0x14);
      uVar1 = *(uint *)(param_9 + 4);
    }
    if ((int)(uVar1 << 0x18) < 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      *param_9 = '\0';
      return 0;
    }
  }
  if ((uVar1 & 1) != 0) {
    local_30 = param_7 - ((int)local_2c[0] - (int)puVar2);
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = (char)(uVar1 & 1);
  }
  if (param_5 != (byte *)0x0) {
    *param_5 = (byte)uVar1 & 0x20;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = local_30;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)local_34;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_38;
  }
  *param_6 = (int)local_2c[0];
  return 1;
}
