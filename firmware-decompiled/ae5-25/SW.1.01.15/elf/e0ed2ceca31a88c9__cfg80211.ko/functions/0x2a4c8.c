// 功能：实现 cfg80211_chandef_valid：处理相关业务逻辑；操作全局量 LAB_0002a52a，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg80211_chandef_valid
// 地址：0x2a4c8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool cfg80211_chandef_valid(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (*param_1 != 0) {
    uVar3 = (uint)*(ushort *)(*param_1 + 4);
    switch(param_1[1]) {
    case 0:
    case 1:
    case 6:
    case 7:
      if (param_1[2] == uVar3) {
LAB_0002a52a:
        return param_1[3] == 0;
      }
      break;
    case 2:
      if ((param_1[2] == uVar3 + 10) || (param_1[2] == uVar3 - 10)) goto LAB_0002a52a;
      break;
    case 3:
      iVar2 = param_1[2];
      if (((iVar2 == uVar3 + 0x1e) || (iVar2 == uVar3 + 10)) ||
         ((iVar2 == uVar3 - 10 || (iVar2 == uVar3 - 0x1e)))) goto LAB_0002a52a;
      break;
    case 4:
      iVar2 = param_1[2];
      if (((iVar2 == uVar3 + 0x1e) ||
          (((iVar2 == uVar3 + 10 || (iVar2 == uVar3 - 10)) || (iVar2 == uVar3 - 0x1e)))) &&
         ((iVar1 = param_1[3], iVar1 != 0 && (iVar2 - iVar1 != 0x50)))) {
        return iVar1 - iVar2 != 0x50;
      }
      break;
    case 5:
      iVar2 = param_1[2];
      if (((((iVar2 == uVar3 + 0x46) || (iVar2 == uVar3 + 0x32)) || (iVar2 == uVar3 + 0x1e)) ||
          ((iVar2 == uVar3 + 10 || (iVar2 == uVar3 - 10)))) ||
         ((iVar2 == uVar3 - 0x1e || ((iVar2 == uVar3 - 0x32 || (iVar2 == uVar3 - 0x46))))))
      goto LAB_0002a52a;
    }
  }
  return false;
}
