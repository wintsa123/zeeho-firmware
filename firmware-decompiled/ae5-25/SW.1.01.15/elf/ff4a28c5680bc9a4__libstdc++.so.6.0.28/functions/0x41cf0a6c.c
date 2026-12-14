// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 std::string::_S_construct<char_const*>、_M_compare、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41cf0aec，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x41cf0a6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cf0a86 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<char>::do_compare(char const*, char const*, char const*, char const*) const */

int __thiscall
std::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  allocator *paVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  undefined **ppuVar12;
  undefined1 *puVar13;
  undefined1 auStack_2c [8];

  puVar13 = auStack_2c;
  pcVar2 = std::string::_S_construct<char_const*>(this,param_2,auStack_2c,0);
  ppuVar12 = &__DT_PLTGOT;
  pcVar3 = std::string::_S_construct<char_const*>(pcVar2,param_4,auStack_2c,0,&__DT_PLTGOT,puVar13);
  iVar8 = *(int *)(pcVar2 + -0xc);
  iVar9 = *(int *)(pcVar3 + -0xc);
  pcVar6 = pcVar3;
  pcVar11 = pcVar2;
  do {
    iVar5 = _M_compare(this,pcVar11,pcVar6);
    if (iVar5 != 0) {
LAB_41cf0aec:
      paVar7 = (allocator *)ppuVar12[0x5e7];
      if ((allocator *)(pcVar3 + -0xc) != paVar7) {
        if (ppuVar12[0x6bf] == (undefined *)0x0) {
          iVar8 = *(int *)(pcVar3 + -4);
          *(int *)(pcVar3 + -4) = iVar8 + -1;
        }
        else {
          piVar10 = (int *)(pcVar3 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
        }
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar3 + -0xc));
        }
      }
      if ((allocator *)(pcVar2 + -0xc) != paVar7) {
        if (ppuVar12[0x6bf] == (undefined *)0x0) {
          iVar8 = *(int *)(pcVar2 + -4);
          *(int *)(pcVar2 + -4) = iVar8 + -1;
        }
        else {
          piVar10 = (int *)(pcVar2 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar8 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
        }
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar2 + -0xc));
        }
      }
      return iVar5;
    }
    sVar4 = strlen(pcVar11);
    pcVar11 = pcVar11 + sVar4;
    sVar4 = strlen(pcVar6);
    pcVar6 = pcVar6 + sVar4;
    if (pcVar2 + iVar8 == pcVar11 && pcVar3 + iVar9 == pcVar6) goto LAB_41cf0aec;
    if (pcVar2 + iVar8 == pcVar11) {
      iVar5 = -1;
      goto LAB_41cf0aec;
    }
    if (pcVar3 + iVar9 == pcVar6) {
      iVar5 = 1;
      goto LAB_41cf0aec;
    }
    pcVar11 = pcVar11 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}
