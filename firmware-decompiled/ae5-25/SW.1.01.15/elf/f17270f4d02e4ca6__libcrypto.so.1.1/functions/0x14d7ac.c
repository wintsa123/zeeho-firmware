// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：SRP_get_default_gN
// 地址：0x14d7ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * SRP_get_default_gN(char *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return &DAT_001dc150;
  }
  iVar1 = strcmp(DAT_001dc150,param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = strcmp(DAT_001dc15c,param_1);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = strcmp(PTR_DAT_001dc168,param_1);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = strcmp(PTR_DAT_001dc174,param_1);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = strcmp(PTR_DAT_001dc180,param_1);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = strcmp(PTR_DAT_001dc18c,param_1);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = strcmp(PTR_DAT_001dc198,param_1);
              if (iVar2 != 0) {
                return (undefined4 *)0x0;
              }
              iVar2 = 6;
            }
          }
        }
      }
    }
  }
  return &DAT_001dc150 + iVar2 * 3;
}
