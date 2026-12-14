// 功能：实现 generateQRCodeUrl[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::ECContext::generateQRCodeUrl_abi_cxx11_、pthread_mutex_lock、std::__throw_system_error、FUN_0011a0e8、strlen，使用字符串 "http://www.carbit.com.cn/down5/663"，并访问全局量 LAB_0011cfb4，按多分支选择处理路径。
// 名称：generateQRCodeUrl[abi:cxx11]
// 地址：0x11c7ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::generateQRCodeUrl[abi:cxx11](CarbitECSDK::ECQRInfo const&) */

ECContext * __thiscall
CarbitECSDK::ECContext::generateQRCodeUrl_abi_cxx11_(ECContext *this,ECQRInfo *param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  ECQRInfo *pEVar5;
  undefined4 uVar6;
  ECContext *pEVar7;
  string *local_f0;
  undefined1 *local_d0;
  uint local_cc;
  undefined1 local_c8 [16];
  undefined1 *local_b8;
  uint local_b4;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  char *local_88;
  uint local_84;
  char local_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  ECContext *local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_cc = 0;
  local_c8[0] = 0;
  local_d0 = local_c8;
  local_b8 = auStack_b0;
  FUN_0011a0e8((string *)&local_b8,"?","");
  pEVar7 = this + 0x1b0;
  local_a0[0] = auStack_98;
  sVar3 = strlen((char *)pEVar7);
  FUN_0011a0e8((string *)local_a0,pEVar7,pEVar7 + sVar3);
  switch(*(undefined4 *)(this + 0x27fc)) {
  case 0:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down5/663",0x22);
    break;
  case 1:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down5/310",0x22);
    break;
  case 2:
  case 4:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down5/227",0x22);
    break;
  default:
    std::__cxx11::string::_M_assign((string *)&local_d0,(string *)(this + 0x28c0));
    if (local_cc == 0) {
      ecLog(1,4,"ERROR","[ECContext]generateQRCodeUrl:FLAVOR NOT SUPPORT");
      std::__cxx11::string::_M_replace((string *)(this + 0x29e0),0,*(uint *)(this + 0x29e4),"",0);
      goto LAB_0011cfb4;
    }
    break;
  case 0x15:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down6/636/637/_yltp",0x2c);
    break;
  case 0x30:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down6/654/655/_motofun",0x2f
              );
    break;
  case 0x31:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down6/646/647/_motofunos",
               0x31);
    break;
  case 0x32:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down6/642/643/_ylqx",0x2c);
    break;
  case 0x33:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down6/645/644/_ylqxos",0x2e)
    ;
    break;
  case 0x34:
    std::__cxx11::string::_M_replace
              ((string *)&local_d0,0,local_cc,"http://www.carbit.com.cn/down6/652/653/_kymco",0x2d);
  }
  local_f0 = (string *)&local_d0;
  iVar2 = std::__cxx11::string::find(local_f0,"?",0,1);
  if (iVar2 != -1) {
    std::__cxx11::string::_M_replace((string *)&local_b8,0,local_b4,"&",1);
  }
  local_84 = 0;
  local_80[0] = '\0';
  local_88 = local_80;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_58,(uint)vsnprintf,&DAT_00000010,
             "%d",*(undefined4 *)(this + 0x27ec));
  puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"modelid=",8);
  pEVar7 = (ECContext *)(puVar4 + 2);
  local_40 = (ECContext *)*puVar4;
  if (local_40 == pEVar7) {
    local_38 = *(uint *)pEVar7;
    uStack_34 = puVar4[3];
    uStack_30 = puVar4[4];
    uStack_2c = puVar4[5];
    local_40 = (ECContext *)&local_38;
  }
  else {
    local_38 = puVar4[2];
  }
  local_3c = puVar4[1];
  *puVar4 = pEVar7;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  local_3c = 0;
  local_38 = local_38 & 0xffffff00;
  local_40 = (ECContext *)&local_38;
  std::__cxx11::string::reserve((string *)&local_40,*(int *)(this + 0x29c8) + 4);
  if (0x7fffffff - local_3c < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,"&sn=",4);
  std::__cxx11::string::_M_append
            ((string *)&local_40,*(char **)(this + 0x29c4),*(uint *)(this + 0x29c8));
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_58,(uint)vsnprintf,&DAT_00000020,
             &DAT_002ae288,*(undefined4 *)(param_1 + 0x310),*(undefined4 *)(param_1 + 0x314));
  puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&action=",8);
  pEVar7 = (ECContext *)(puVar4 + 2);
  local_40 = (ECContext *)*puVar4;
  if (local_40 == pEVar7) {
    local_38 = *(uint *)pEVar7;
    uStack_34 = puVar4[3];
    uStack_30 = puVar4[4];
    uStack_2c = puVar4[5];
    local_40 = (ECContext *)&local_38;
  }
  else {
    local_38 = puVar4[2];
  }
  local_3c = puVar4[1];
  *puVar4 = pEVar7;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  if (*param_1 == (ECQRInfo)0x0) {
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    local_70[0] = auStack_68;
    sVar3 = strlen((char *)param_1);
    FUN_0011a0e8((string *)local_70,param_1,param_1 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&ssid=",6);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (param_1[0x80] != (ECQRInfo)0x0) goto LAB_0011cac4;
LAB_0011d0f0:
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    if (param_1[0x80] == (ECQRInfo)0x0) goto LAB_0011d0f0;
LAB_0011cac4:
    local_70[0] = auStack_68;
    pEVar5 = param_1 + 0x80;
    sVar3 = strlen((char *)pEVar5);
    FUN_0011a0e8((string *)local_70,pEVar5,pEVar5 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&pwd=",5);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (param_1[0x100] != (ECQRInfo)0x0) goto LAB_0011cb68;
LAB_0011d1c0:
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    if (param_1[0x100] == (ECQRInfo)0x0) goto LAB_0011d1c0;
LAB_0011cb68:
    local_70[0] = auStack_68;
    pEVar5 = param_1 + 0x100;
    sVar3 = strlen((char *)pEVar5);
    FUN_0011a0e8((string *)local_70,pEVar5,pEVar5 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&auth=",6);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (param_1[0x180] != (ECQRInfo)0x0) goto LAB_0011cc0c;
LAB_0011d1a0:
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    if (param_1[0x180] == (ECQRInfo)0x0) goto LAB_0011d1a0;
LAB_0011cc0c:
    local_70[0] = auStack_68;
    pEVar5 = param_1 + 0x180;
    sVar3 = strlen((char *)pEVar5);
    FUN_0011a0e8((string *)local_70,pEVar5,pEVar5 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&mac=",5);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (param_1[0x200] != (ECQRInfo)0x0) goto LAB_0011ccb0;
LAB_0011d180:
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    if (param_1[0x200] == (ECQRInfo)0x0) goto LAB_0011d180;
LAB_0011ccb0:
    local_70[0] = auStack_68;
    pEVar5 = param_1 + 0x200;
    sVar3 = strlen((char *)pEVar5);
    FUN_0011a0e8((string *)local_70,pEVar5,pEVar5 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&name=",6);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (param_1[0x280] != (ECQRInfo)0x0) goto LAB_0011cd54;
LAB_0011d1e0:
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    if (param_1[0x280] == (ECQRInfo)0x0) goto LAB_0011d1e0;
LAB_0011cd54:
    local_70[0] = auStack_68;
    pEVar5 = param_1 + 0x280;
    sVar3 = strlen((char *)pEVar5);
    FUN_0011a0e8((string *)local_70,pEVar5,pEVar5 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&bm=",4);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (param_1[0x300] != (ECQRInfo)0x0) goto LAB_0011cdf8;
LAB_0011d16e:
    local_40 = (ECContext *)&local_38;
    FUN_0011a0e8((string *)&local_40,"");
    bVar1 = false;
  }
  else {
    if (param_1[0x300] == (ECQRInfo)0x0) goto LAB_0011d16e;
LAB_0011cdf8:
    local_70[0] = auStack_68;
    pEVar5 = param_1 + 0x300;
    sVar3 = strlen((char *)pEVar5);
    FUN_0011a0e8((string *)local_70,pEVar5,pEVar5 + sVar3);
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_70);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&ip=",4);
    pEVar7 = (ECContext *)(puVar4 + 2);
    if ((ECContext *)*puVar4 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (ECContext *)*puVar4;
    }
    local_3c = puVar4[1];
    bVar1 = true;
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
  }
  std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar1) {
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
  }
  if (*(int *)(this + 0xdb4) << 0x1d < 0) {
    NetworkOTA::encodeUrl((NetworkOTA *)local_58,(string *)local_a0);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_58,0,0,"&uid=",5);
    pEVar7 = (ECContext *)(puVar4 + 2);
    local_40 = (ECContext *)*puVar4;
    if (local_40 == pEVar7) {
      local_38 = *(uint *)pEVar7;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (ECContext *)&local_38;
    }
    else {
      local_38 = puVar4[2];
    }
    local_3c = puVar4[1];
    *puVar4 = pEVar7;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    std::__cxx11::string::_M_append((string *)&local_88,(char *)local_40,local_3c);
    if (local_40 != (ECContext *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
  }
  std::operator+((string *)local_58,local_f0);
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((string *)local_58,local_88,local_84);
  pEVar7 = (ECContext *)(puVar4 + 2);
  local_40 = (ECContext *)*puVar4;
  if (local_40 == pEVar7) {
    local_38 = *(uint *)pEVar7;
    uStack_30 = puVar4[4];
    uStack_2c = puVar4[5];
    uStack_34 = puVar4[3];
    local_40 = (ECContext *)&local_38;
  }
  else {
    local_38 = puVar4[2];
  }
  local_3c = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = pEVar7;
  puVar4[1] = 0;
  pEVar7 = *(ECContext **)(this + 0x29e0);
  if (local_40 == (ECContext *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pEVar7 = local_38._0_1_;
        pEVar7 = *(ECContext **)(this + 0x29e0);
      }
      else {
        memcpy(pEVar7,(ECContext *)&local_38,local_3c);
        pEVar7 = *(ECContext **)(this + 0x29e0);
      }
    }
    *(uint *)(this + 0x29e4) = local_3c;
    pEVar7[local_3c] = (ECContext)0x0;
  }
  else {
    if (pEVar7 == this + 0x29e8) {
      *(ECContext **)(this + 0x29e0) = local_40;
      *(uint *)(this + 0x29e4) = local_3c;
      *(uint *)(this + 0x29e8) = local_38;
    }
    else {
      uVar6 = *(undefined4 *)(this + 0x29e8);
      *(ECContext **)(this + 0x29e0) = local_40;
      *(uint *)(this + 0x29e4) = local_3c;
      *(uint *)(this + 0x29e8) = local_38;
      if (pEVar7 != (ECContext *)0x0) {
        local_40 = pEVar7;
        local_38 = uVar6;
        goto LAB_0011cf8e;
      }
    }
    local_40 = (ECContext *)&local_38;
  }
LAB_0011cf8e:
  local_3c = 0;
  *local_40 = (ECContext)0x0;
  if (local_40 != (ECContext *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
LAB_0011cfb4:
  if (local_a0[0] != auStack_98) {
    operator_delete(local_a0[0]);
  }
  if (local_b8 != auStack_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != local_c8) {
    operator_delete(local_d0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return this + 0x29e0;
}
