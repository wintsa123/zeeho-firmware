// 功能：实现 conf_ssl_name_find：查询、读取或获取所需数据；调用 strcmp，操作全局量 DAT_001dc980、DAT_001dc984，根据条件分支处理，包含循环遍历。
// 名称：conf_ssl_name_find
// 地址：0xa3200
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 conf_ssl_name_find(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = DAT_001dc980;
  if ((param_1 != (char *)0x0) && (DAT_001dc980 != 0)) {
    iVar4 = 0;
    puVar3 = DAT_001dc984;
    do {
      iVar2 = strcmp((char *)*puVar3,param_1);
      if (iVar2 == 0) {
        *param_2 = iVar4;
        return 1;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar4 != iVar1);
  }
  return 0;
}
