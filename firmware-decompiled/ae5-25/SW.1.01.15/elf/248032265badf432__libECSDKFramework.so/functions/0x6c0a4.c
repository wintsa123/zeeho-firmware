// 功能：OurReader：读取 Token。
// 名称：readToken
// 地址：0x6c0a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readToken(Json::OurReader::Token&) */

undefined4 __thiscall Json::OurReader::readToken(OurReader *this,Token *param_1)

{
  undefined4 uVar1;
  int iVar2;

  skipSpaces(this);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x70);
  uVar1 = getNextChar(this);
  switch(uVar1) {
  case 0:
    uVar1 = 1;
    *(undefined4 *)param_1 = 0;
    break;
  default:
    goto switchD_0006c0bc_caseD_1;
  case 0x22:
    *(undefined4 *)param_1 = 5;
    iVar2 = readString(this);
    goto joined_r0x0006c232;
  case 0x27:
    if (this[0x9c] == (OurReader)0x0) goto switchD_0006c0bc_caseD_2f;
    *(undefined4 *)param_1 = 5;
    iVar2 = readStringSingleQuote(this);
    goto joined_r0x0006c232;
  case 0x2b:
    iVar2 = readNumber(this,true);
    if (iVar2 != 0) {
LAB_0006c264:
      uVar1 = 1;
      *(undefined4 *)param_1 = 6;
      break;
    }
    *(undefined4 *)param_1 = 0xb;
    if (this[0x9f] != (OurReader)0x0) {
      iVar2 = match(this,"nfinity",7);
      goto joined_r0x0006c232;
    }
    goto switchD_0006c0bc_caseD_1;
  case 0x2c:
    uVar1 = 1;
    *(undefined4 *)param_1 = 0xd;
    break;
  case 0x2d:
    iVar2 = readNumber(this,true);
    if (iVar2 != 0) goto LAB_0006c264;
    *(undefined4 *)param_1 = 0xc;
    if (this[0x9f] != (OurReader)0x0) {
      iVar2 = match(this,"nfinity",7);
      goto joined_r0x0006c232;
    }
    goto switchD_0006c0bc_caseD_1;
  case 0x2f:
switchD_0006c0bc_caseD_2f:
    *(undefined4 *)param_1 = 0xf;
    iVar2 = readComment(this);
    goto joined_r0x0006c232;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *(undefined4 *)param_1 = 6;
    readNumber(this,false);
    uVar1 = 1;
    break;
  case 0x3a:
    uVar1 = 1;
    *(undefined4 *)param_1 = 0xe;
    break;
  case 0x49:
    if (this[0x9f] != (OurReader)0x0) {
      *(undefined4 *)param_1 = 0xb;
      iVar2 = match(this,"nfinity",7);
      goto joined_r0x0006c232;
    }
    goto switchD_0006c0bc_caseD_1;
  case 0x4e:
    if (this[0x9f] != (OurReader)0x0) {
      *(undefined4 *)param_1 = 10;
      iVar2 = match(this,"aN",2);
      goto joined_r0x0006c232;
    }
    goto switchD_0006c0bc_caseD_1;
  case 0x5b:
    uVar1 = 1;
    *(undefined4 *)param_1 = 3;
    break;
  case 0x5d:
    uVar1 = 1;
    *(undefined4 *)param_1 = 4;
    break;
  case 0x66:
    *(undefined4 *)param_1 = 8;
    iVar2 = match(this,"alse",4);
    goto joined_r0x0006c232;
  case 0x6e:
    *(undefined4 *)param_1 = 9;
    iVar2 = match(this,"ull",3);
    goto joined_r0x0006c232;
  case 0x74:
    *(undefined4 *)param_1 = 7;
    iVar2 = match(this,"rue",3);
joined_r0x0006c232:
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x70);
      return 1;
    }
switchD_0006c0bc_caseD_1:
    uVar1 = 0;
    *(undefined4 *)param_1 = 0x10;
    break;
  case 0x7b:
    uVar1 = 1;
    *(undefined4 *)param_1 = 1;
    break;
  case 0x7d:
    uVar1 = 1;
    *(undefined4 *)param_1 = 2;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x70);
  return uVar1;
}
