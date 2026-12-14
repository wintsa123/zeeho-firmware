// 功能：实现 do_transform：转换、编码或序列化数据；调用 std::string::_S_construct<char_const*>、operator_new__、_M_transform、operator_delete__、std::string::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_transform
// 地址：0x23d5b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::collate<char>::do_transform(char const*, char const*) const */

char * std::collate<char>::do_transform(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  size_t sVar4;
  int in_r2;
  int in_r3;
  int iVar5;
  int iVar6;
  char *__s;
  uint uVar7;
  int iVar8;
  undefined1 auStack_2c [8];

  param_1[0] = -0x6c;
  param_1[1] = '[';
  param_1[2] = '7';
  param_1[3] = '\0';
  pcVar1 = std::string::_S_construct<char_const*>();
  iVar5 = *(int *)(pcVar1 + -0xc);
  uVar7 = (in_r3 - in_r2) * 2;
  pcVar2 = operator_new__(uVar7);
  __s = pcVar1;
  while( true ) {
    uVar3 = _M_transform((collate<char> *)param_2,pcVar2,__s,uVar7);
    if (uVar7 <= uVar3) {
      uVar7 = uVar3 + 1;
      operator_delete__(pcVar2);
      pcVar2 = operator_new__(uVar7);
      uVar3 = _M_transform((collate<char> *)param_2,pcVar2,__s,uVar7);
    }
    std::string::append((string *)param_1,pcVar2,uVar3);
    sVar4 = strlen(__s);
    if (pcVar1 + iVar5 == __s + sVar4) break;
    iVar6 = *(int *)param_1;
    __s = __s + sVar4 + 1;
    iVar8 = *(int *)(iVar6 + -0xc);
    uVar3 = iVar8 + 1;
    if ((*(uint *)(iVar6 + -8) < uVar3) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
      std::string::reserve((string *)param_1,uVar3);
    }
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) = 0;
    iVar6 = *(int *)param_1;
    if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(iVar6 + -4) = 0;
      *(uint *)(iVar6 + -0xc) = uVar3;
      ((undefined1 *)(iVar6 + -0xc))[iVar8 + 0xd] = 0;
    }
  }
  operator_delete__(pcVar2);
  if (pcVar1 + -0xc == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c(pcVar1 + -0xc,auStack_2c);
  return param_1;
}
