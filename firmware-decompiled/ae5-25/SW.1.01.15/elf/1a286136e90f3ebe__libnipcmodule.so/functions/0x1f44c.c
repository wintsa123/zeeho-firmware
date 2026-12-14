// 功能：Api_VeData::api_logic_cool：把冷却液温度映射为0..6档并做目标值爬升平滑，更新 this+0x77/0x118 等状态与全局去抖标志。
// 名称：api_logic_cool
// 地址：0x1f44c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_cool(unsigned char, unsigned char) */

void __thiscall Api_VeData::api_logic_cool(Api_VeData *this,uchar param_1,uchar param_2)

{
  Api_VeData AVar1;
  Api_VeData AVar2;

  if (param_1 < 4) {
    if (param_1 < 2) {
      if (param_2 < 0x37) {
        AVar2 = (Api_VeData)0x0;
LAB_0001f4b0:
        param_2 = (char)this[0x119] * (char)AVar2;
        if (DAT_000366a9 == '\x01') {
LAB_0001f4c6:
          this[0x116] = (Api_VeData)0x0;
        }
      }
      else {
        if ((byte)(param_2 - 0x37) < 0xd) {
          AVar2 = (Api_VeData)0x1;
        }
        else if ((byte)(param_2 + 0xbc) < 0xe) {
          AVar2 = (Api_VeData)0x2;
        }
        else if ((byte)(param_2 + 0xae) < 0xe) {
          AVar2 = (Api_VeData)0x3;
        }
        else if ((byte)(param_2 + 0xa0) < 9) {
          AVar2 = (Api_VeData)0x4;
        }
        else if ((byte)(param_2 + 0x97) < 10) {
          AVar2 = (Api_VeData)0x5;
        }
        else {
          if ((byte)(param_2 + 0x8d) < 0x59) {
            AVar2 = (Api_VeData)0x6;
            goto LAB_0001f4b0;
          }
          AVar2 = (Api_VeData)0x0;
        }
        if (param_2 < 0xfe) goto LAB_0001f4b0;
        if (DAT_000366a9 == '\0') {
          DAT_000366a9 = '\x01';
          goto LAB_0001f4c6;
        }
      }
      this[0x77] = AVar2;
    }
    else {
      this[0x77] = (Api_VeData)param_2;
LAB_0001f460:
      param_2 = '\0';
    }
  }
  else {
    if (param_1 != '\x04') goto LAB_0001f460;
    if (6 < param_2) {
      param_2 = '\0';
    }
  }
  if (this[0x116] == (Api_VeData)0x0) {
    if (param_1 != '\x03') {
      if (param_1 < 4) {
        this[0x116] = (Api_VeData)0x9;
      }
      else if ((DAT_000366a9 == '\x01') && (param_2 < 0xfe)) {
        DAT_000366a8 = DAT_000366a9;
      }
      else {
        DAT_000366a8 = '\x02';
      }
    }
    this[0x11c] = (Api_VeData)param_2;
    this[0x115] = (Api_VeData)0x1;
  }
  else {
    this[0x116] = (Api_VeData)((char)this[0x116] + -1);
  }
  if ((DAT_000366a8 != '\x02') && (this[0x115] != (Api_VeData)0x1)) {
    return;
  }
  AVar2 = this[0x11c];
  this[0x115] = (Api_VeData)0x0;
  if (0xfd < (byte)AVar2) {
    DAT_000366a9 = '\x01';
    AVar2 = (Api_VeData)0xf;
    goto LAB_0001f51c;
  }
  AVar1 = this[0x11b];
  if ((byte)AVar1 < (byte)AVar2) {
    AVar2 = this[0x11d];
LAB_0001f50a:
    this[0x11b] = (Api_VeData)((char)AVar1 + (char)AVar2);
  }
  else {
    if ((byte)AVar2 < (byte)AVar1) {
      AVar2 = (Api_VeData)-(char)this[0x11d];
      goto LAB_0001f50a;
    }
    DAT_000366a9 = '\0';
    DAT_000366a8 = '\0';
  }
  if (this[0x11b] == this[0x11a]) {
    AVar2 = (Api_VeData)0x1;
  }
  else {
    if ((byte)this[0x11a] <= (byte)this[0x11b]) {
      return;
    }
    AVar2 = (Api_VeData)0x0;
  }
LAB_0001f51c:
  this[0x118] = AVar2;
  return;
}
