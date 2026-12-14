// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001106c
// 地址：0x1106c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

byte * FUN_0001106c(int param_1,byte *param_2,char *param_3,size_t *param_4)

{
  size_t __n;
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  __n = strlen(param_3);
  *param_4 = __n;
  pbVar2 = param_2;
  do {
    if (param_2 + param_1 <= pbVar2) {
      return (byte *)0x0;
    }
    uVar3 = (uint)*pbVar2;
    if (((pbVar2 + uVar3 + 1 <= param_2 + param_1) && (__n <= uVar3)) &&
       (iVar1 = strncasecmp(param_3,(char *)(pbVar2 + 1),__n), iVar1 == 0)) {
      if (__n == uVar3) {
        return pbVar2;
      }
      if (pbVar2[__n + 1] == 0x3d) {
        return pbVar2;
      }
    }
    pbVar2 = pbVar2 + uVar3 + 1;
  } while( true );
}
