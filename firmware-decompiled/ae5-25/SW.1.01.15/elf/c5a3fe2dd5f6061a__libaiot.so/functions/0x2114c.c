// 功能：实现 mbedtls_ssl_cookie_check：检查条件或比较数据并返回判断结果；调用 FUN_00021008，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_ssl_cookie_check
// 地址：0x2114c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_ssl_cookie_check(int param_1,uint *param_2,int param_3,int param_4,undefined4 param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte local_39;
  byte *local_38;
  byte abStack_34 [28];
  undefined1 auStack_18 [4];

  if ((param_1 == 0) || (param_4 == 0)) {
    uVar3 = 0xffff8f00;
  }
  else {
    if ((param_3 == 0x20) &&
       (local_38 = abStack_34,
       iVar4 = FUN_00021008(param_1,param_2,&local_38,auStack_18,param_4,param_5), iVar4 == 0)) {
      local_39 = 0;
      iVar4 = 0;
      do {
        iVar2 = iVar4 + 4;
        pbVar1 = abStack_34 + iVar4;
        iVar4 = iVar4 + 1;
        local_39 = local_39 | *(byte *)((int)param_2 + iVar2) ^ *pbVar1;
      } while (iVar4 != 0x1c);
      if (local_39 == 0) {
        if (*(uint *)(param_1 + 0x10) == 0) {
          return 0;
        }
        uVar5 = *param_2;
        if (*(uint *)(param_1 + 0x10) <
            *(int *)(param_1 + 0xc) -
            (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18)) {
          return 0xffffffff;
        }
        return 0;
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
