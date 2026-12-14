// 功能：实现 EC_ParseIDR：解析输入并执行相应处理流程；调用 ecLog，使用字符串 "INFO"，并访问全局量 LAB_001707f4，根据条件分支处理。
// 名称：EC_ParseIDR
// 地址：0x170794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 EC_ParseIDR(char *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    if ((((uVar2 + 4 < param_2) && (param_1[uVar2] == '\0')) && (param_1[uVar2 + 1] == '\0')) &&
       ((param_1[uVar2 + 2] == '\0' && (param_1[uVar2 + 3] == '\x01')))) {
      bVar1 = param_1[uVar2 + 4] & 0x1f;
      bVar4 = 4 < bVar1;
      if (bVar1 != 5) {
        bVar4 = bVar1 != 7;
      }
      uVar3 = uVar2 + 4;
      if (!bVar4 || (bVar1 == 5 || bVar1 == 8)) {
        ecLog(1,2,"INFO","[EC_ParseIDR]EC_ParseIDR len=%d,P=%d,x=%d",param_2,uVar2,bVar1);
        return 1;
      }
LAB_001707f4:
      uVar2 = uVar3;
    }
    else {
      uVar3 = uVar2 + 3;
      if (((uVar3 < param_2) && ((*param_1 == '\0' && (param_1[uVar2 + 1] == '\0')))) &&
         (param_1[uVar2 + 2] == '\x01')) {
        bVar1 = param_1[uVar3] & 0x1f;
        bVar4 = 4 < bVar1;
        if (bVar1 != 5) {
          bVar4 = bVar1 != 7;
        }
        if (!bVar4 || (bVar1 == 5 || bVar1 == 8)) {
          ecLog(1,2,"INFO","[EC_ParseIDR]EC_ParseIDR len=%d,P=%d,x=%d",param_2,uVar2,bVar1);
          return 1;
        }
        goto LAB_001707f4;
      }
      uVar2 = uVar2 + 1;
    }
    if (param_2 <= uVar2) {
      return 0;
    }
  } while( true );
}
