// 功能：CoreErrorsMapper 的 GetErrorForHttpResponseCode 实现：按 HTTP 响应码在核心错误映射表中查找错误码并返回映射结果。
// 名称：GetErrorForHttpResponseCode
// 地址：0x37ec60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::CoreErrorsMapper::GetErrorForHttpResponseCode(Aws::Http::HttpResponseCode) */

CoreErrorsMapper * __thiscall
Aws::Client::CoreErrorsMapper::GetErrorForHttpResponseCode(CoreErrorsMapper *this,int param_2)

{
  undefined4 uVar1;
  AWSError<Aws::Client::CoreErrors> aAStack_570 [172];
  AWSError<Aws::Client::CoreErrors> aAStack_4c4 [172];
  AWSError<Aws::Client::CoreErrors> aAStack_418 [172];
  AWSError<Aws::Client::CoreErrors> aAStack_36c [172];
  AWSError<Aws::Client::CoreErrors> aAStack_2c0 [172];
  AWSError<Aws::Client::CoreErrors> aAStack_214 [172];
  AWSError<Aws::Client::CoreErrors> aAStack_168 [172];
  AWSError<Aws::Client::CoreErrors> aAStack_bc [172];
  int local_10;
  undefined1 local_9;

  local_9 = Http::IsRetryableHttpResponseCode(param_2);
  AWSError<Aws::Client::CoreErrors>::AWSError((AWSError<Aws::Client::CoreErrors> *)this);
  if (599 < param_2) goto switchD_0037ed0e_caseD_192;
  if (0x255 < param_2) {
switchD_0037ed0e_caseD_198:
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_168,0x18,local_9);
    AWSError<Aws::Client::CoreErrors>::operator=
              ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_168);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_168);
    goto LAB_0037ef36;
  }
  if (param_2 < 0x1b9) {
    if (400 < param_2) {
      switch(param_2) {
      case 0x191:
      case 0x193:
        AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_570,0xf,local_9);
        AWSError<Aws::Client::CoreErrors>::operator=
                  ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_570);
        AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_570);
        break;
      default:
        goto switchD_0037ed0e_caseD_192;
      case 0x194:
        AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_4c4,0x10,local_9);
        AWSError<Aws::Client::CoreErrors>::operator=
                  ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_4c4);
        AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_4c4);
        break;
      case 0x198:
      case 0x1a3:
      case 0x1b8:
        goto switchD_0037ed0e_caseD_198;
      case 0x1ad:
        AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_418,0x13,local_9);
        AWSError<Aws::Client::CoreErrors>::operator=
                  ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_418);
        AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_418);
      }
      goto LAB_0037ef36;
    }
  }
  else if ((param_2 < 0x1fe) && (499 < param_2)) {
    switch(param_2) {
    case 500:
      AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_36c,1,local_9);
      AWSError<Aws::Client::CoreErrors>::operator=
                ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_36c);
      AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_36c);
      break;
    default:
      goto switchD_0037ed0e_caseD_192;
    case 0x1f7:
      AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_214,0xc,local_9);
      AWSError<Aws::Client::CoreErrors>::operator=
                ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_214);
      AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_214);
      break;
    case 0x1f8:
      goto switchD_0037ed0e_caseD_198;
    case 0x1fd:
      AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2c0,0xd,local_9);
      AWSError<Aws::Client::CoreErrors>::operator=
                ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_2c0);
      AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2c0);
    }
    goto LAB_0037ef36;
  }
switchD_0037ed0e_caseD_192:
  if ((param_2 < 500) || (599 < param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  local_10 = param_2;
  AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_bc,100,uVar1);
  AWSError<Aws::Client::CoreErrors>::operator=
            ((AWSError<Aws::Client::CoreErrors> *)this,(AWSError *)aAStack_bc);
  AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_bc);
LAB_0037ef36:
  AWSError<Aws::Client::CoreErrors>::SetResponseCode
            ((AWSError<Aws::Client::CoreErrors> *)this,param_2);
  return this;
}
