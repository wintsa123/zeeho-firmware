// 功能：实现 _S_pad：处理相关业务逻辑；调用 memcpy、memset、use_facet<std::ctype<char>>、_M_widen_init，操作全局量 LAB_41cf5338、LAB_41cf5340，根据条件分支处理，读写参数对象字段。
// 名称：_S_pad
// 地址：0x41cf52ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__pad<char, std::char_traits<char> >::_S_pad(std::ios_base&, char, char*, char const*, int,
   int) */

void std::__pad<char,std::char_traits<char>>::_S_pad
               (ios_base *param_1,char param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  char *pcVar1;
  ctype *this;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  size_t __n;
  int iVar5;

  __n = param_5 - param_6;
  if ((*(uint *)(param_1 + 0xc) & 0xb0) == 0x20) {
    if (param_6 != 0) {
      memcpy(param_3,param_4,param_6);
    }
    if (__n == 0) {
      return;
    }
    memset(param_3 + param_6,(int)param_2,__n);
    return;
  }
  if ((*(uint *)(param_1 + 0xc) & 0xb0) == 0x10) {
    this = use_facet<std::ctype<char>>((locale *)(param_1 + 0x6c));
    if (this[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
      if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
        uVar4 = 0x2d;
      }
      else {
        uVar4 = (**(code **)(*(int *)this + 0x18))(this,0x2d);
      }
      if ((byte)*param_4 != uVar4) {
        uVar4 = (uint)(byte)*param_4;
        if (this[0x1c] != (ctype)0x0) goto LAB_41cf5338;
        ctype<char>::_M_widen_init((ctype<char> *)this);
        if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
          uVar4 = 0x2b;
        }
        else {
          uVar4 = (**(code **)(*(int *)this + 0x18))(this,0x2b);
        }
        uVar2 = (uint)(byte)*param_4;
        if (uVar2 != uVar4) {
          if (this[0x1c] != (ctype)0x0) goto LAB_41cf5340;
          ctype<char>::_M_widen_init((ctype<char> *)this);
          if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
            uVar4 = 0x30;
          }
          else {
            uVar4 = (**(code **)(*(int *)this + 0x18))(this,0x30);
          }
          bVar3 = *param_4;
          if (param_6 < 2 || bVar3 != uVar4) goto LAB_41cf52d2;
          if (this[0x1c] != (ctype)0x0) goto LAB_41cf535a;
          ctype<char>::_M_widen_init((ctype<char> *)this);
          if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
            uVar4 = 0x78;
          }
          else {
            uVar4 = (**(code **)(*(int *)this + 0x18))(this,0x78);
          }
          uVar2 = (uint)(byte)param_4[1];
          if (uVar2 != uVar4) {
            if (this[0x1c] != (ctype)0x0) goto LAB_41cf5366;
            ctype<char>::_M_widen_init((ctype<char> *)this);
            if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
              uVar2 = (uint)(byte)param_4[1];
              uVar4 = 0x58;
            }
            else {
              uVar4 = (**(code **)(*(int *)this + 0x18))(this,0x58);
              uVar2 = (uint)(byte)param_4[1];
            }
            goto LAB_41cf536a;
          }
LAB_41cf5444:
          bVar3 = *param_4;
LAB_41cf5448:
          *param_3 = bVar3;
          iVar5 = 2;
          pcVar1 = param_4 + 1;
          param_4 = param_4 + 2;
          param_3[1] = *pcVar1;
          param_3 = param_3 + 2;
          goto joined_r0x41cf5458;
        }
      }
LAB_41cf53bc:
      param_4 = param_4 + 1;
      iVar5 = 1;
      *param_3 = (char)uVar4;
      param_3 = param_3 + 1;
      goto joined_r0x41cf5458;
    }
    uVar4 = (uint)(byte)*param_4;
    if ((byte)this[0x4a] == uVar4) goto LAB_41cf53bc;
LAB_41cf5338:
    uVar2 = uVar4;
    if ((byte)this[0x48] == uVar4) goto LAB_41cf53bc;
LAB_41cf5340:
    bVar3 = (byte)uVar2;
    if (param_6 < 2 || (byte)this[0x4d] != uVar2) goto LAB_41cf52d2;
LAB_41cf535a:
    uVar2 = (uint)(byte)param_4[1];
    if ((byte)this[0x95] == uVar2) goto LAB_41cf5448;
LAB_41cf5366:
    uVar4 = (uint)(byte)this[0x75];
LAB_41cf536a:
    if (uVar4 == uVar2) goto LAB_41cf5444;
    iVar5 = 0;
    if (__n == 0) goto LAB_41cf52ee;
LAB_41cf52de:
    memset(param_3,(int)param_2,__n);
  }
  else {
LAB_41cf52d2:
    iVar5 = 0;
joined_r0x41cf5458:
    if (__n != 0) goto LAB_41cf52de;
  }
  param_6 = param_6 - iVar5;
  if (param_6 == 0) {
    return;
  }
  param_3 = param_3 + __n;
LAB_41cf52ee:
  memcpy(param_3,param_4,param_6);
  return;
}
