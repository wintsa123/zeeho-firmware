// 功能：实现 name：处理相关业务逻辑；调用 std::locale::name、std::string::_M_replace_aux、strcmp、std::string::reserve、strlen，使用字符串 "LC_CTYPE"，并访问全局量 DAT_41d62de0，根据条件分支处理。
// 名称：name
// 地址：0x41cbc37c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::name() const */

string * std::locale::name(void)

{
  string *in_r0;
  int iVar1;
  size_t sVar2;
  int *in_r1;
  undefined4 *puVar3;
  char *__s1;
  char *__s2;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  puVar3 = *(undefined4 **)(*in_r1 + 0x10);
  *(undefined4 *)in_r0 = 0x41d6af20;
  pcVar5 = (char *)*puVar3;
  if (pcVar5 == (char *)0x0) {
    std::string::_M_replace_aux(in_r0,0,std::string::_Rep::_S_empty_rep_storage._0_4_,1,'*');
    return in_r0;
  }
  if (puVar3[1] != 0) {
    uVar4 = 0;
    __s1 = pcVar5;
    do {
      puVar3 = puVar3 + 1;
      __s2 = (char *)*puVar3;
      uVar4 = uVar4 + 1;
      iVar1 = strcmp(__s1,__s2);
      bVar8 = uVar4 == 10;
      if (uVar4 < 0xb) {
        bVar8 = iVar1 == 0;
      }
      __s1 = __s2;
    } while (bVar8);
    if (iVar1 != 0) {
      std::string::reserve(in_r0,0x80);
      puVar3 = &DAT_41d62de0;
      sVar2 = strlen("LC_CTYPE");
      std::string::append(in_r0,"LC_CTYPE",sVar2);
      iVar1 = *(int *)in_r0;
      iVar6 = *(int *)(iVar1 + -0xc);
      uVar4 = iVar6 + 1;
      if ((*(uint *)(iVar1 + -8) < uVar4) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
        std::string::reserve(in_r0,uVar4);
      }
      *(undefined1 *)(*(int *)in_r0 + *(int *)(*(int *)in_r0 + -0xc)) = 0x3d;
      iVar1 = *(int *)in_r0;
      if ((undefined1 *)(iVar1 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        *(uint *)(iVar1 + -0xc) = uVar4;
        *(undefined4 *)(iVar1 + -4) = 0;
        ((undefined1 *)(iVar1 + -0xc))[iVar6 + 0xd] = 0;
      }
      pcVar5 = (char *)**(undefined4 **)(*in_r1 + 0x10);
      sVar2 = strlen(pcVar5);
      std::string::append(in_r0,pcVar5,sVar2);
      iVar1 = 4;
      do {
        puVar3 = puVar3 + 1;
        iVar6 = *(int *)in_r0;
        iVar7 = *(int *)(iVar6 + -0xc);
        uVar4 = iVar7 + 1;
        if ((*(uint *)(iVar6 + -8) < uVar4) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4)))
        {
          std::string::reserve(in_r0,uVar4);
        }
        *(undefined1 *)(*(int *)in_r0 + *(int *)(*(int *)in_r0 + -0xc)) = 0x3b;
        iVar6 = *(int *)in_r0;
        if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          *(uint *)(iVar6 + -0xc) = uVar4;
          *(undefined4 *)(iVar6 + -4) = 0;
          ((undefined1 *)(iVar6 + -0xc))[iVar7 + 0xd] = 0;
        }
        pcVar5 = (char *)*puVar3;
        sVar2 = strlen(pcVar5);
        std::string::append(in_r0,pcVar5,sVar2);
        iVar6 = *(int *)in_r0;
        iVar7 = *(int *)(iVar6 + -0xc);
        uVar4 = iVar7 + 1;
        if ((*(uint *)(iVar6 + -8) < uVar4) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4)))
        {
          std::string::reserve(in_r0,uVar4);
        }
        *(undefined1 *)(*(int *)in_r0 + *(int *)(*(int *)in_r0 + -0xc)) = 0x3d;
        iVar6 = *(int *)in_r0;
        if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          *(uint *)(iVar6 + -0xc) = uVar4;
          *(undefined4 *)(iVar6 + -4) = 0;
          ((undefined1 *)(iVar6 + -0xc))[iVar7 + 0xd] = 0;
        }
        pcVar5 = *(char **)(*(int *)(*in_r1 + 0x10) + iVar1);
        sVar2 = strlen(pcVar5);
        std::string::append(in_r0,pcVar5,sVar2);
        iVar1 = iVar1 + 4;
      } while (iVar1 != 0x30);
      return in_r0;
    }
  }
  sVar2 = strlen(pcVar5);
  std::string::assign(in_r0,pcVar5,sVar2);
  return in_r0;
}
