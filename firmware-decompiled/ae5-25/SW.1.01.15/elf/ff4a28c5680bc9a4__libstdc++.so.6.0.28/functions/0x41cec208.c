// 功能：实现 getline：处理相关业务逻辑；调用 std::istream::getline、__throw_bad_cast、_M_widen_init、sentry::sentry、memchr，操作全局量 LAB_41caec10、LAB_41caec2e，根据条件分支处理，包含循环遍历。
// 名称：getline
// 地址：0x41cec208
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::getline(char*, int) */

istream * __thiscall std::istream::getline(istream *this,char *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  ctype<char> *this_00;
  byte *pbVar8;
  char *__dest;
  int *piVar9;
  sentry asStack_2c [20];

  this_00 = *(ctype<char> **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this_00[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this_00);
    if (*(code **)(*(int *)this_00 + 0x18) == ctype<char>::do_widen) {
      uVar6 = 10;
    }
    else {
      uVar6 = (**(code **)(*(int *)this_00 + 0x18))(this_00,10);
    }
  }
  else {
    uVar6 = (uint)(byte)this_00[0x27];
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_2c,this,true);
  if (asStack_2c[0] == (sentry)0x0) {
    if (0 < param_2) goto LAB_41caec10;
LAB_41caec2e:
    iVar4 = *(int *)(this + 4);
  }
  else {
    piVar9 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    pbVar8 = (byte *)piVar9[2];
    pbVar5 = (byte *)piVar9[3];
    if (pbVar5 <= pbVar8) {
      uVar2 = (**(code **)(*piVar9 + 0x24))(piVar9);
      iVar7 = *(int *)(this + 4);
      iVar4 = iVar7 + 1;
      if (iVar4 < param_2) {
        if (uVar2 != 0xffffffff) {
          pbVar8 = (byte *)piVar9[2];
          pbVar5 = (byte *)piVar9[3];
          goto LAB_41caec64;
        }
        if (0 < param_2) goto LAB_41caedf2;
        uVar6 = 2;
      }
      else {
LAB_41caede0:
        if (uVar2 != 0xffffffff) goto LAB_41caece0;
        if (0 < param_2) {
LAB_41caedf2:
          *param_1 = '\0';
          if (*(int *)(this + 4) == 0) {
            uVar6 = 6;
          }
          else {
            uVar6 = 2;
          }
          goto LAB_41caed70;
        }
        uVar6 = 2;
      }
LAB_41caed6a:
      if (iVar7 == 0) {
        uVar6 = uVar6 | 4;
      }
      goto LAB_41caed70;
    }
    iVar7 = *(int *)(this + 4);
    uVar2 = (uint)*pbVar8;
    iVar4 = iVar7 + 1;
    if (iVar4 < param_2) {
LAB_41caec64:
      __dest = param_1;
      if (uVar6 != uVar2) {
        do {
          __n = (param_2 - iVar7) - 1;
          if ((int)pbVar5 - (int)pbVar8 <= (int)__n) {
            __n = (int)pbVar5 - (int)pbVar8;
          }
          if ((int)__n < 2) {
            param_1 = __dest + 1;
            *__dest = (char)uVar2;
            pbVar8 = (byte *)piVar9[2];
            pbVar5 = (byte *)piVar9[3];
            *(int *)(this + 4) = *(int *)(this + 4) + 1;
            if (pbVar5 <= pbVar8) {
              iVar7 = (**(code **)(*piVar9 + 0x28))(piVar9);
              if (iVar7 != -1) {
                pbVar8 = (byte *)piVar9[2];
                pbVar5 = (byte *)piVar9[3];
                goto LAB_41caecd0;
              }
LAB_41caed98:
              if (param_2 < 1) {
                iVar7 = *(int *)(this + 4);
              }
              else {
                *param_1 = '\0';
                iVar7 = *(int *)(this + 4);
              }
              uVar6 = 2;
              goto LAB_41caed6a;
            }
            pbVar8 = pbVar8 + 1;
            piVar9[2] = (int)pbVar8;
LAB_41caecd0:
            if (pbVar5 <= pbVar8) {
              uVar2 = (**(code **)(*piVar9 + 0x24))(piVar9);
              goto LAB_41caed28;
            }
            iVar7 = *(int *)(this + 4);
            bVar1 = *pbVar8;
joined_r0x41caec96:
            iVar4 = iVar7 + 1;
            uVar2 = (uint)bVar1;
            __dest = param_1;
            if (param_2 <= iVar4) goto LAB_41caece0;
          }
          else {
            pbVar3 = memchr(pbVar8,uVar6,__n);
            if ((pbVar3 != (byte *)0x0) && (__n = (int)pbVar3 - (int)pbVar8, __n == 0)) {
              piVar9[2] = (int)pbVar3;
              *(int *)(this + 4) = iVar7;
              param_1 = __dest;
              if (pbVar5 <= pbVar3) goto LAB_41caed1e;
LAB_41caec90:
              bVar1 = *pbVar3;
              goto joined_r0x41caec96;
            }
            param_1 = __dest + __n;
            memcpy(__dest,pbVar8,__n);
            pbVar5 = (byte *)piVar9[3];
            iVar7 = *(int *)(this + 4);
            pbVar3 = (byte *)(piVar9[2] + __n);
            piVar9[2] = (int)pbVar3;
            iVar7 = iVar7 + __n;
            *(int *)(this + 4) = iVar7;
            if (pbVar3 < pbVar5) goto LAB_41caec90;
LAB_41caed1e:
            uVar2 = (**(code **)(*piVar9 + 0x24))(piVar9);
LAB_41caed28:
            iVar7 = *(int *)(this + 4);
            iVar4 = iVar7 + 1;
            if (param_2 <= iVar4) goto LAB_41caede0;
            if (uVar2 == 0xffffffff) goto LAB_41caed98;
            pbVar5 = (byte *)piVar9[3];
            __dest = param_1;
          }
          if (uVar6 == uVar2) goto LAB_41caed3e;
          pbVar8 = (byte *)piVar9[2];
        } while( true );
      }
    }
    else {
LAB_41caece0:
      if (uVar6 != uVar2) {
        if (0 < param_2) {
          uVar6 = 4;
          *param_1 = '\0';
          goto LAB_41caed70;
        }
        uVar6 = 4;
        goto LAB_41caed6a;
      }
      pbVar8 = (byte *)piVar9[2];
      pbVar5 = (byte *)piVar9[3];
    }
LAB_41caed44:
    *(int *)(this + 4) = iVar4;
    if (pbVar8 < pbVar5) {
      piVar9[2] = (int)(pbVar8 + 1);
      if (param_2 < 1) goto joined_r0x41caec16;
    }
    else {
      (**(code **)(*piVar9 + 0x28))(piVar9);
      if (param_2 < 1) goto LAB_41caec2e;
    }
LAB_41caec10:
    *param_1 = '\0';
    iVar4 = *(int *)(this + 4);
  }
joined_r0x41caec16:
  if (iVar4 != 0) {
    return this;
  }
  uVar6 = 4;
LAB_41caed70:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar6);
  return this;
LAB_41caed3e:
  pbVar8 = (byte *)piVar9[2];
  param_1 = __dest;
  goto LAB_41caed44;
}
