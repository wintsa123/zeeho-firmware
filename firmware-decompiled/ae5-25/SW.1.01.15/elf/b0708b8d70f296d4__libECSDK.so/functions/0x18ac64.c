// 功能：实现 FindRaggedEnd：构造异常对象并抛出异常；调用 ECSDK_MARKUP::TextEncoding::FindRaggedEnd、x_GetEncodingCodePage、CMarkup::DecodeCharUTF16、CMarkup::DecodeCharUTF8、std::__cxx11::string::_M_replace，使用字符串 "UTF-16"，并访问全局量 LAB_0018ad72，根据条件分支处理。
// 名称：FindRaggedEnd
// 地址：0x18ac64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TextEncoding::FindRaggedEnd(int&) */

undefined1 __thiscall ECSDK_MARKUP::TextEncoding::FindRaggedEnd(TextEncoding *this,int *param_1)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  void *pvVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  int local_178;
  undefined1 auStack_168 [160];
  ushort *local_c8 [41];

  *param_1 = 0;
  iVar3 = x_GetEncodingCodePage(*(undefined4 *)(this + 0x18));
  if (iVar3 == 0x4b0) {
    iVar3 = (*(int *)(this + 0x34) + 0x7fffffff) * 2;
    local_c8[0] = (ushort *)(*(int *)(this + 0x30) + iVar3);
    iVar3 = CMarkup::DecodeCharUTF16(local_c8,(ushort *)(*(int *)(this + 0x30) + iVar3 + 2));
    if (iVar3 == -1) {
      *param_1 = 2;
      return 1;
    }
    return 1;
  }
  iVar6 = *(int *)(this + 0x34);
  if (iVar3 == 0xfde9) {
    iVar3 = *(int *)(this + 0x30);
    puVar9 = (ushort *)(iVar3 + iVar6 + -1);
    if (0 < iVar6 + -1) {
      puVar2 = (ushort *)(iVar3 + iVar6 + -2);
      local_c8[0] = puVar9;
      do {
        puVar9 = puVar2;
        iVar8 = CMarkup::DecodeCharUTF8((char **)local_c8,(char *)(iVar3 + iVar6));
        if (iVar8 != -1) {
          puVar9 = local_c8[0];
          break;
        }
        puVar2 = (ushort *)((int)puVar9 + -1);
        local_c8[0] = puVar9;
      } while ((ushort *)(iVar3 + -1) != (ushort *)((int)puVar9 + -1));
    }
    *param_1 = (iVar3 + iVar6) - (int)puVar9;
    return 1;
  }
  if (iVar3 != 0x51d5) {
    if (iVar3 < 0x51d6) {
      if (0x2713 < iVar3) {
        if (iVar3 < 0x4e25) {
          if (((19999 < iVar3) || (iVar3 == 0x2718)) || (iVar3 == 0x2725)) goto LAB_0018ad72;
        }
        else if (((iVar3 == 0x51c4) || (iVar3 == 0x51c8)) || (iVar3 == 0x5161)) goto LAB_0018ad72;
LAB_0018aede:
        iVar8 = 2;
        bVar1 = iVar3 == 0;
        goto LAB_0018acc2;
      }
      if ((iVar3 < 0x2711) && (iVar3 != 0x3a8)) {
        if (iVar3 < 0x3a9) {
          if ((iVar3 == 0x36a) || (iVar3 == 0x3a4)) goto LAB_0018ad72;
        }
        else if ((0x3b4 < iVar3) && ((iVar3 < 0x3b7 || (iVar3 == 0x551)))) goto LAB_0018ad72;
        goto LAB_0018aede;
      }
    }
    else if (iVar3 != 0xc6f7) {
      if (iVar3 < 0xc6f8) {
        if (iVar3 != 0xc433) {
          if (iVar3 < 0xc434) {
            if ((0xc42b < iVar3) && ((iVar3 < 0xc42f || (iVar3 == 0xc431)))) goto LAB_0018ad72;
          }
          else if ((0xc6f1 < iVar3) && ((iVar3 < 0xc6f4 || (iVar3 == 0xc6f5)))) goto LAB_0018ad72;
          goto LAB_0018aede;
        }
      }
      else if (iVar3 != 0xcae0) {
        if (iVar3 < 0xcae1) {
          if (((iVar3 != 0xc6fb) && (iVar3 != 0xcadc)) && (iVar3 != 0xc6f9)) goto LAB_0018aede;
        }
        else if (iVar3 != 0xcec8) {
          if (iVar3 == 0xd698) {
            bVar1 = true;
            iVar8 = 4;
            goto LAB_0018acc2;
          }
          if (iVar3 != 0xcaed) goto LAB_0018aede;
        }
      }
    }
  }
LAB_0018ad72:
  bVar1 = true;
  iVar8 = 2;
LAB_0018acc2:
  if (iVar8 <= iVar6) {
    iVar6 = iVar8;
  }
  if (iVar6 == 0) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 1;
  }
  std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),"UTF-16",6);
  uVar7 = *(int *)(this + 0x34) * 2;
  *(uint *)(this + 0x38) = uVar7;
  if (0x3ffffffc < uVar7) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  local_178 = 0;
  pvVar4 = operator_new__(*(int *)(this + 0x34) << 2);
  iVar6 = PerformConversion(this,pvVar4,0);
  iVar12 = *(int *)(this + 0x34);
  iVar8 = *(int *)(this + 0x30);
  iVar3 = *param_1;
joined_r0x0018adca:
  do {
    if (0x27 < iVar3) {
      uVar11 = 0;
LAB_0018ae14:
      operator_delete__(pvVar4);
      return uVar11;
    }
    iVar3 = iVar3 + 1;
    *param_1 = iVar3;
    *(undefined4 *)(this + 0x38) = 0x50;
    *(int *)(this + 0x30) = (iVar12 - iVar3) + iVar8;
    *(int *)(this + 0x34) = iVar3;
    __n = PerformConversion(this,auStack_168,0);
    if (__n != 0) {
      iVar5 = memcmp(auStack_168,(void *)((int)pvVar4 + (iVar6 - __n) * 2),__n << 1);
      iVar3 = *param_1;
      if (((iVar5 == 0) && (local_178 = local_178 + 1, 2 < local_178)) && (1 < iVar3)) {
        iVar5 = 1;
        do {
          *(int *)(this + 0x34) = iVar5;
          *(undefined4 *)(this + 0x38) = 0x50;
          *(int *)(this + 0x30) = (iVar12 - iVar3) + iVar8;
          iVar3 = PerformConversion(this,local_c8,0);
          if (iVar3 != 0) {
            iVar10 = *param_1;
            *(int *)(this + 0x38) = 0x50 - iVar3;
            *(int *)(this + 0x30) = (iVar12 - iVar10) + iVar5 + iVar8;
            *(int *)(this + 0x34) = iVar10 - iVar5;
            iVar10 = PerformConversion(this,(void *)((int)local_c8 + iVar3 * 2),0);
            if ((*(int *)(this + 0x38) != 0 && iVar3 + iVar10 == __n) &&
               (iVar3 = memcmp(auStack_168,local_c8,__n), iVar3 == 0)) {
              *param_1 = *param_1 - iVar5;
              uVar11 = 1;
              goto LAB_0018ae14;
            }
          }
          iVar3 = *param_1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      goto joined_r0x0018adca;
    }
    iVar3 = *param_1;
  } while( true );
}
