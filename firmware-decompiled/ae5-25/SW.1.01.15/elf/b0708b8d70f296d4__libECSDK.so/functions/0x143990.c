// 功能：功能未能确认；可见对 utf8nvalid 的调用。
// 名称：subUtf8String
// 地址：0x143990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::subUtf8String(std::__cxx11::string, unsigned int) */

int * CarbitECSDK::Util::subUtf8String(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar2 = *param_2;
  uVar3 = param_2[1];
  if (uVar3 <= param_3) {
    param_3 = uVar3;
  }
  if (-1 < (int)param_3) {
    do {
      iVar1 = utf8nvalid(iVar2,param_3);
      if (iVar1 == 0) {
        if (uVar3 < param_3) {
          param_3 = uVar3;
        }
        iVar1 = iVar2 + param_3;
        goto LAB_001439c4;
      }
      bVar4 = param_3 != 0;
      param_3 = param_3 - 1;
    } while (bVar4);
  }
  iVar1 = iVar2;
LAB_001439c4:
  *param_1 = (int)(param_1 + 2);
  FUN_00142554(param_1,iVar2,iVar1,param_1 + 2,param_4);
  return param_1;
}
