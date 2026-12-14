// 功能：实现 GetDeclaredEncoding[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::GetDeclaredEncoding_abi_cxx11_、TokenPos::ParseNode、x_StrNCmp、TokenPos::FindAttrib、FUN_00188f14，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018ea72，根据条件分支处理。
// 名称：GetDeclaredEncoding[abi:cxx11]
// 地址：0x18ea1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::GetDeclaredEncoding[abi:cxx11](ECSDK_MARKUP::MCD_CSTR) */

CMarkup * __thiscall
ECSDK_MARKUP::CMarkup::GetDeclaredEncoding_abi_cxx11_(CMarkup *this,int param_2)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  undefined4 local_54;
  NodePos aNStack_50 [4];
  int local_4c;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  bVar1 = false;
  *(CMarkup **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CMarkup)0x0;
  local_70 = 0;
  local_68 = 0;
  local_54 = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_6c = -1;
  local_60 = 8;
  local_64 = param_2;
  local_40 = local_38;
LAB_0018ea72:
  iVar2 = TokenPos::ParseNode((TokenPos *)&local_70,aNStack_50);
  iVar5 = local_68;
  if (iVar2 == 0x10) {
    local_68 = iVar5;
    if (local_4c != 0) goto LAB_0018ea72;
    local_68 = 2;
    if (*(byte *)(local_64 + 2) - 9 < 0x18) {
      if ("[ECTimerManager]run: end"[*(byte *)(local_64 + 2) + 0x13] == '\0') {
        pbVar3 = (byte *)(local_64 + 2);
        local_6c = 1;
      }
      else {
        pbVar8 = (byte *)(local_64 + 3);
        do {
          pbVar3 = pbVar8;
          local_68 = (int)pbVar3 - local_64;
          if (0x17 < *pbVar3 - 9) break;
          pbVar8 = pbVar3 + 1;
        } while ("[ECTimerManager]run: end"[*pbVar3 + 0x13] != '\0');
        local_6c = local_68 + -1;
      }
    }
    else {
      pbVar3 = (byte *)(local_64 + 2);
      local_6c = 1;
    }
    local_70 = local_68;
    uVar7 = (uint)*pbVar3;
    if (uVar7 != 0) {
      pbVar8 = (byte *)(local_64 + local_68);
      do {
        if ((uVar7 - 9 < 0x54) && ((&DAT_002ca55f)[uVar7] != '\0')) break;
        local_68 = local_68 + 1;
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
      } while (uVar7 != 0);
      if (local_68 == local_70) {
        iVar2 = 1;
        local_6c = local_68;
        local_68 = local_68 + 1;
      }
      else {
        local_6c = local_68 + -1;
        iVar2 = (local_6c - local_70) + 1;
      }
      iVar4 = x_StrNCmp((char *)pbVar3,"xml",iVar2,local_60 & 8);
      if ((iVar4 == 0) &&
         ((uVar7 = (uint)(byte)"application/xml"[iVar2 + 0xc], uVar7 == 0 ||
          ((uVar7 - 0x20 < 0x3e && ((&DAT_002ca5a0)[uVar7] != '\0')))))) {
        iVar5 = TokenPos::FindAttrib((TokenPos *)&local_70,"encoding",0,(string *)0x0);
        if (iVar5 != 0) {
          local_a0[0] = auStack_98;
          FUN_00188f14((string *)local_a0,local_64 + local_70,
                       (local_6c - local_70) + 1 + local_64 + local_70);
          std::__cxx11::string::operator=((string *)this,(string *)local_a0);
          puVar6 = local_a0[0];
          if (local_a0[0] != auStack_98) goto LAB_0018ee5e;
        }
        goto LAB_0018ea90;
      }
    }
  }
  else if (iVar2 == 0) {
    local_68 = local_4c + 2;
    pbVar3 = (byte *)(local_64 + local_68);
    if ((*(byte *)(local_64 + local_68) - 9 < 0x18) &&
       ("[ECTimerManager]run: end"[*(byte *)(local_64 + local_68) + 0x13] != '\0')) {
      pbVar8 = (byte *)(local_4c + 3 + local_64);
      do {
        pbVar3 = pbVar8;
        local_68 = (int)pbVar3 - local_64;
        if (0x17 < *pbVar3 - 9) break;
        pbVar8 = pbVar3 + 1;
      } while ("[ECTimerManager]run: end"[*pbVar3 + 0x13] != '\0');
    }
    local_70 = local_68;
    local_6c = local_68 + -1;
    uVar7 = (uint)*pbVar3;
    if (uVar7 != 0) {
      pbVar8 = (byte *)(local_64 + local_68);
      do {
        if ((uVar7 - 9 < 0x54) && ((&DAT_002ca55f)[uVar7] != '\0')) break;
        local_68 = local_68 + 1;
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
      } while (uVar7 != 0);
      if (local_70 == local_68) {
        iVar2 = 1;
        local_6c = local_68;
        local_68 = local_68 + 1;
      }
      else {
        local_6c = local_68 + -1;
        iVar2 = (local_6c - local_70) + 1;
      }
      iVar4 = x_StrNCmp((char *)pbVar3,"head",iVar2,local_60 & 8);
      if (iVar4 != 0) goto LAB_0018eb74;
      uVar7 = (uint)(byte)(&DAT_002ca9c8)[iVar2];
      if (uVar7 == 0) goto LAB_0018ea90;
      if (uVar7 - 0x20 < 0x3e) {
        if ((&DAT_002ca5a0)[uVar7] != '\0') goto LAB_0018ea90;
        local_68 = iVar5;
        goto LAB_0018ea72;
      }
    }
  }
  else {
    if (iVar2 != 1) {
      local_68 = iVar5;
      if (iVar2 < 0) goto LAB_0018ea90;
      goto LAB_0018ea72;
    }
    local_68 = local_4c + 1;
    pbVar3 = (byte *)(local_64 + local_68);
    if ((*(byte *)(local_64 + local_68) - 9 < 0x18) &&
       ("[ECTimerManager]run: end"[*(byte *)(local_64 + local_68) + 0x13] != '\0')) {
      pbVar8 = (byte *)(local_4c + 2 + local_64);
      do {
        pbVar3 = pbVar8;
        local_68 = (int)pbVar3 - local_64;
        if (0x17 < *pbVar3 - 9) break;
        pbVar8 = pbVar3 + 1;
      } while ("[ECTimerManager]run: end"[*pbVar3 + 0x13] != '\0');
    }
    local_70 = local_68;
    local_6c = local_68 + -1;
    uVar7 = (uint)*pbVar3;
    if (uVar7 == 0) {
      iVar2 = 0;
    }
    else {
      pbVar8 = (byte *)(local_64 + local_68);
      do {
        if ((uVar7 - 9 < 0x54) && ((&DAT_002ca55f)[uVar7] != '\0')) break;
        local_68 = local_68 + 1;
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
      } while (uVar7 != 0);
      if (local_68 == local_70) {
        iVar2 = 1;
        local_6c = local_68;
        local_68 = local_68 + 1;
      }
      else {
        local_6c = local_68 + -1;
        iVar2 = (local_6c - local_70) + 1;
      }
    }
    if (!bVar1) {
      iVar4 = x_StrNCmp((char *)pbVar3,"html",iVar2,local_60 & 8);
      if ((iVar4 != 0) ||
         ((uVar7 = (uint)(byte)(&DAT_002afc30)[iVar2], uVar7 != 0 &&
          ((0x3d < uVar7 - 0x20 || ((&DAT_002ca5a0)[uVar7] == '\0')))))) goto LAB_0018ea90;
      bVar1 = true;
      local_68 = iVar5;
      goto LAB_0018ea72;
    }
    iVar4 = x_StrNCmp((char *)pbVar3,"meta",iVar2,local_60 & 8);
    if ((iVar4 == 0) &&
       ((uVar7 = (uint)(byte)(&DAT_002ca9d0)[iVar2], uVar7 == 0 ||
        ((uVar7 - 0x20 < 0x3e && ((&DAT_002ca5a0)[uVar7] != '\0')))))) {
      iVar4 = local_4c + 1;
      local_68 = iVar4;
      iVar2 = TokenPos::FindAttrib((TokenPos *)&local_70,"http-equiv",0,(string *)0x0);
      if ((iVar2 == 0) ||
         (iVar2 = TokenPos::Match((TokenPos *)&local_70,"Content-Type"), iVar2 == 0))
      goto LAB_0018eb74;
      local_68 = iVar4;
      iVar2 = TokenPos::FindAttrib((TokenPos *)&local_70,"content",0,(string *)0x0);
      iVar5 = local_68;
      if (iVar2 != 0) {
        local_68 = local_70;
        goto joined_r0x0018ed98;
      }
      goto LAB_0018ea90;
    }
  }
LAB_0018eb74:
  local_68 = iVar5;
  goto LAB_0018ea72;
  while ((iVar2 = TokenPos::Match((TokenPos *)&local_70,"charset"), iVar2 == 0 ||
         ((iVar2 = TokenPos::FindName((TokenPos *)&local_70), iVar2 == 0 ||
          (iVar2 = TokenPos::Match((TokenPos *)&local_70,&DAT_002df964), iVar2 == 0))))) {
joined_r0x0018ed98:
    if ((iVar5 <= local_68) || (iVar2 = TokenPos::FindName((TokenPos *)&local_70), iVar2 == 0))
    goto LAB_0018ea90;
  }
  TokenPos::FindName((TokenPos *)&local_70);
  local_88[0] = auStack_80;
  FUN_00188f14((string *)local_88,local_64 + local_70,
               (local_6c - local_70) + 1 + local_64 + local_70);
  std::__cxx11::string::operator=((string *)this,(string *)local_88);
  puVar6 = local_88[0];
  if (local_88[0] != auStack_80) {
LAB_0018ee5e:
    operator_delete(puVar6);
  }
LAB_0018ea90:
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return this;
}
