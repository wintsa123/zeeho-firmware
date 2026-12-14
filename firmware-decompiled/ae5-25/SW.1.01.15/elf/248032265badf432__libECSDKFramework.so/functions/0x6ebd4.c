// 功能：OurReader::decodeString(Token&, string&)：按 token 的起止区间逐字节解码 JSON 字符串，处理反斜杠转义与 \u 码点（含代理对）并追加到输出 std::string，遇未转义双引号结束。
// 名称：decodeString
// 地址：0x6ebd4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeString(Json::OurReader::Token&, std::__cxx11::string&) */

undefined4 __thiscall Json::OurReader::decodeString(OurReader *this,Token *param_1,string *param_2)

{
  string sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  uint uVar10;
  string *psVar11;
  string *local_48;
  uint local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  psVar11 = param_2 + 8;
  std::__cxx11::string::reserve((uint)param_2);
  psVar8 = (string *)(*(int *)(param_1 + 8) + -1);
  psVar7 = (string *)(*(int *)(param_1 + 4) + 1);
  do {
    while( true ) {
      if (psVar8 == psVar7) {
        return 1;
      }
      local_48 = psVar7 + 1;
      sVar1 = *psVar7;
      if (sVar1 == (string)0x22) {
        return 1;
      }
      if (sVar1 == (string)0x5c) break;
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = sVar1;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
    }
    if (local_48 == psVar8) {
      local_44 = 0x1f;
      local_40 = local_38;
      local_40 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      *local_40 = 0x74706d45;
      local_40[1] = 0x73652079;
      local_40[2] = 0x65706163;
      local_40[3] = 0x71657320;
      local_40[4] = 0x636e6575;
      local_40[5] = 0x6e692065;
      local_40[6] = 0x72747320;
      *(undefined2 *)(local_40 + 7) = 0x6e69;
      *(char *)((int)local_40 + 0x1e) = 'g';
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      uVar4 = addError(this,(string *)&local_40,param_1,(char *)local_48);
LAB_0006ef74:
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      return uVar4;
    }
    local_48 = psVar7 + 2;
    switch(psVar7[1]) {
    case (string)0x22:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x22;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    default:
      local_44 = 0x1d;
      local_40 = local_38;
      local_40 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      *local_40 = 0x20646142;
      local_40[1] = 0x61637365;
      local_40[2] = 0x73206570;
      local_40[3] = 0x65757165;
      local_40[4] = 0x2065636e;
      local_40[5] = 0x73206e69;
      local_40[6] = 0x6e697274;
      *(char *)(local_40 + 7) = 'g';
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      uVar4 = addError(this,(string *)&local_40,param_1,(char *)local_48);
      goto LAB_0006ef74;
    case (string)0x2f:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x2f;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x5c:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x5c;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x62:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x8;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x66:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0xc;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x6e:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0xa;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x72:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0xd;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x74:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar10,(char *)0x0,0);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x9;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x75:
      iVar3 = decodeUnicodeCodePoint(this,param_1,(char **)&local_48,(char *)psVar8,&local_44);
      uVar9 = local_44;
      if (iVar3 == 0) {
        return 0;
      }
      local_3c = 0;
      local_38[0] = local_38[0] & 0xffffff00;
      bVar2 = (byte)local_44;
      local_40 = local_38;
      if (local_44 < 0x80) {
        std::__cxx11::string::resize((uint)&local_40,'\x01');
        *(byte *)local_40 = bVar2;
      }
      else if (local_44 < 0x800) {
        std::__cxx11::string::resize((uint)&local_40,'\x02');
        *(byte *)((int)local_40 + 1) = bVar2 & 0x3f | 0x80;
        *(byte *)local_40 = (byte)(uVar9 >> 6) | 0xc0;
      }
      else {
        if (local_44 < 0x10000) {
          std::__cxx11::string::resize((uint)&local_40,'\x03');
          *(byte *)((int)local_40 + 2) = bVar2 & 0x3f | 0x80;
          bVar2 = (byte)((uVar9 & 0xfff) >> 6);
          bVar6 = (byte)(uVar9 >> 0xc) | 0xe0;
        }
        else {
          if (0x10ffff < local_44) goto LAB_0006ed6e;
          std::__cxx11::string::resize((uint)&local_40,'\x04');
          *(byte *)((int)local_40 + 3) = bVar2 & 0x3f | 0x80;
          bVar2 = (byte)((uVar9 & 0x3ffff) >> 0xc);
          bVar6 = (byte)(uVar9 >> 0x12) | 0xf0;
          *(byte *)((int)local_40 + 2) = (byte)((uVar9 & 0xfff) >> 6) | 0x80;
        }
        *(byte *)((int)local_40 + 1) = bVar2 | 0x80;
        *(byte *)local_40 = bVar6;
      }
LAB_0006ed6e:
      std::__cxx11::string::_M_append((char *)param_2,(uint)local_40);
      psVar7 = local_48;
      if (local_40 != local_38) {
        operator_delete(local_40);
        psVar7 = local_48;
      }
    }
  } while( true );
}
