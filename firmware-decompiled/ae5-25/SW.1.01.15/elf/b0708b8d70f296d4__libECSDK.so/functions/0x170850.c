// 功能：实现 EC_ParseIDR2：解析输入并执行相应处理流程；调用 ecLog，使用字符串 "INFO"，并访问全局量 LAB_001708aa，根据条件分支处理。
// 名称：EC_ParseIDR2
// 地址：0x170850
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 EC_ParseIDR2(char *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    if ((((uVar1 + 4 < param_2) && (param_1[uVar1] == '\0')) && (param_1[uVar1 + 1] == '\0')) &&
       ((param_1[uVar1 + 2] == '\0' && (param_1[uVar1 + 3] == '\x01')))) {
      uVar2 = uVar1 + 4;
      if ((param_1[uVar1 + 4] & 0x1fU) == 5) {
        ecLog(1,2,"INFO","[EC_ParseIDR]EC_ParseIDR len=%d,P=%d,x=%d",param_2,uVar1,5);
        return 1;
      }
LAB_001708aa:
      uVar1 = uVar2;
    }
    else {
      uVar2 = uVar1 + 3;
      if (((uVar2 < param_2) && ((*param_1 == '\0' && (param_1[uVar1 + 1] == '\0')))) &&
         (param_1[uVar1 + 2] == '\x01')) {
        if ((param_1[uVar2] & 0x1fU) == 5) {
          ecLog(1,2,"INFO","[EC_ParseIDR]EC_ParseIDR len=%d,P=%d,x=%d",param_2,uVar1,5);
          return 1;
        }
        goto LAB_001708aa;
      }
      uVar1 = uVar1 + 1;
    }
    if (param_2 <= uVar1) {
      return 0;
    }
  } while( true );
}
