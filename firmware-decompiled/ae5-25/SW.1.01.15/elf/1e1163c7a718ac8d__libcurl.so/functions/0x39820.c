// 功能：功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。
// 名称：curl_multi_timeout
// 地址：0x39820
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint curl_multi_timeout(int *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    bVar1 = *(byte *)((int)param_1 + 0xe1);
    uVar3 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      uVar2 = bVar1 & 0x10;
      if ((bVar1 & 0x10) == 0) {
        if (param_1[0x1b] == 0) {
          *param_2 = 0xffffffff;
          return 0;
        }
        FUN_0003907c(param_1);
      }
      else {
        *param_2 = uVar3;
        uVar2 = uVar3;
      }
    }
    else {
      uVar2 = 8;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
