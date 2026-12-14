// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 std::string::_S_construct<char_const*>、_M_compare、FUN_0023d44c、strlen，操作全局量 LAB_0023d51c，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x23d4a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0023d4ba */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<char>::do_compare(char const*, char const*, char const*, char const*) const */

int __thiscall
std::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_2c [8];

  pcVar1 = std::string::_S_construct<char_const*>(this,param_2,auStack_2c,0);
  pcVar2 = std::string::_S_construct<char_const*>(pcVar1,param_4,auStack_2c,0);
  iVar8 = *(int *)(pcVar2 + -0xc);
  iVar7 = *(int *)(pcVar1 + -0xc);
  pcVar5 = pcVar1;
  pcVar6 = pcVar2;
  do {
    iVar4 = _M_compare(this,pcVar5,pcVar6);
    if (iVar4 != 0) {
LAB_0023d51c:
      if (pcVar2 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
        FUN_0023d44c(pcVar2 + -0xc,auStack_2c);
      }
      if (pcVar1 == std::string::_Rep::_S_empty_rep_storage + 0xc) {
        return iVar4;
      }
      FUN_0023d44c(pcVar1 + -0xc,auStack_2c);
      return iVar4;
    }
    sVar3 = strlen(pcVar5);
    pcVar5 = pcVar5 + sVar3;
    sVar3 = strlen(pcVar6);
    pcVar6 = pcVar6 + sVar3;
    if (pcVar1 + iVar7 == pcVar5 && pcVar2 + iVar8 == pcVar6) goto LAB_0023d51c;
    if (pcVar1 + iVar7 == pcVar5) {
      iVar4 = -1;
      goto LAB_0023d51c;
    }
    if (pcVar2 + iVar8 == pcVar6) {
      iVar4 = 1;
      goto LAB_0023d51c;
    }
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}
