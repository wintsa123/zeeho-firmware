// 功能：实现 __ostream_insert<char,std::char_traits<char>>：设置、写入或发送数据；调用 std::__ostream_insert<char, std::char_traits<char> >、std::__ostream_insert<char,std::char_traits<char>>、ostream::sentry::sentry、__throw_bad_cast、_M_widen_init，操作全局量 LAB_41cfe6f2、LAB_41cfe684，根据条…
// 名称：__ostream_insert<char,std::char_traits<char>>
// 地址：0x41cfe61c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__ostream_insert<char, std::char_traits<char> >(std::ostream&, char const*,
   int) */

ostream * std::__ostream_insert<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ostream *poVar4;
  ctype<char> *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  sentry local_30 [12];

  ostream::sentry::sentry(local_30,param_1);
  if (local_30[0] == (sentry)0x0) goto LAB_41cfe6f2;
  poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
  iVar7 = *(int *)(poVar4 + 8);
  if (param_3 < iVar7) {
    uVar3 = *(uint *)(poVar4 + 0xc);
    if ((uVar3 & 0xb0) != 0x20) {
      iVar6 = iVar7 - param_3;
      if (poVar4[0x75] == (ostream)0x0) {
        pcVar5 = *(ctype<char> **)(poVar4 + 0x7c);
        if (pcVar5 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        if (pcVar5[0x1c] == (ctype<char>)0x0) {
          ctype<char>::_M_widen_init(pcVar5);
          if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
            uVar8 = 0x20;
          }
          else {
            uVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x20);
          }
        }
        else {
          uVar8 = (uint)(byte)pcVar5[0x3d];
        }
        poVar4[0x74] = SUB41(uVar8,0);
        iVar2 = *(int *)param_1;
        poVar4[0x75] = (ostream)0x1;
        goto LAB_41cfe684;
      }
      uVar8 = (uint)(byte)poVar4[0x74];
LAB_41cfe68a:
      piVar1 = *(int **)(poVar4 + 0x78);
      if ((undefined1 *)piVar1[5] < (undefined1 *)piVar1[6]) {
        *(undefined1 *)piVar1[5] = (char)uVar8;
        piVar1[5] = piVar1[5] + 1;
LAB_41cfe67c:
        iVar6 = iVar6 + -1;
        iVar2 = *(int *)param_1;
        if (iVar6 == 0) goto LAB_41cfe6b4;
LAB_41cfe684:
        poVar4 = param_1 + *(int *)(iVar2 + -0xc);
        goto LAB_41cfe68a;
      }
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar8);
      if (iVar2 != -1) goto LAB_41cfe67c;
      ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                 *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
      iVar2 = *(int *)param_1;
LAB_41cfe6b4:
      poVar4 = param_1 + *(int *)(iVar2 + -0xc);
    }
    if (*(int *)(poVar4 + 0x14) == 0) {
      iVar6 = (**(code **)(**(int **)(poVar4 + 0x78) + 0x30))
                        (*(int **)(poVar4 + 0x78),param_2,param_3);
      if (param_3 != iVar6) {
        ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                   *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
      }
      iVar6 = *(int *)param_1;
      if ((uVar3 & 0xb0) == 0x20) {
        poVar4 = param_1 + *(int *)(iVar6 + -0xc);
        if (*(int *)(poVar4 + 0x14) != 0) goto LAB_41cfe6ee;
        iVar7 = iVar7 - param_3;
        if (poVar4[0x75] == (ostream)0x0) {
          pcVar5 = *(ctype<char> **)(poVar4 + 0x7c);
          if (pcVar5 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
            __throw_bad_cast();
          }
          if (pcVar5[0x1c] == (ctype<char>)0x0) {
            ctype<char>::_M_widen_init(pcVar5);
            if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
              uVar3 = 0x20;
            }
            else {
              uVar3 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x20);
            }
          }
          else {
            uVar3 = (uint)(byte)pcVar5[0x3d];
          }
          poVar4[0x74] = SUB41(uVar3,0);
          iVar6 = *(int *)param_1;
          poVar4[0x75] = (ostream)0x1;
          goto LAB_41cfe774;
        }
        uVar3 = (uint)(byte)poVar4[0x74];
        while( true ) {
          piVar1 = *(int **)(poVar4 + 0x78);
          if ((undefined1 *)piVar1[5] < (undefined1 *)piVar1[6]) {
            *(undefined1 *)piVar1[5] = (char)uVar3;
            piVar1[5] = piVar1[5] + 1;
          }
          else {
            iVar6 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar3);
            if (iVar6 == -1) {
              iVar6 = *(int *)param_1;
              goto LAB_41cfe712;
            }
          }
          iVar7 = iVar7 + -1;
          iVar6 = *(int *)param_1;
          if (iVar7 == 0) break;
LAB_41cfe774:
          poVar4 = param_1 + *(int *)(iVar6 + -0xc);
        }
      }
      goto LAB_41cfe6e8;
    }
  }
  else {
    iVar7 = (**(code **)(**(int **)(poVar4 + 0x78) + 0x30))
                      (*(int **)(poVar4 + 0x78),param_2,param_3);
    iVar6 = *(int *)param_1;
    if (param_3 != iVar7) {
LAB_41cfe712:
      ios::clear((ios *)(param_1 + *(int *)(iVar6 + -0xc)),
                 *(uint *)((ios *)(param_1 + *(int *)(iVar6 + -0xc)) + 0x14) | 1);
      iVar6 = *(int *)param_1;
    }
LAB_41cfe6e8:
    poVar4 = param_1 + *(int *)(iVar6 + -0xc);
  }
LAB_41cfe6ee:
  *(undefined4 *)(poVar4 + 8) = 0;
LAB_41cfe6f2:
  ostream::sentry::~sentry(local_30);
  return param_1;
}
