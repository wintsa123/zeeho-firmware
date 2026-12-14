// 功能：实现 detect：处理相关业务逻辑；调用 QFunnyMetaDataSession::detect、malloc、s、memcpy、uchardet_new，使用字符串 "D/FPMetaSession %s(%d):data is null"，根据条件分支处理，包含循环遍历。
// 名称：detect
// 地址：0x1e80c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::detect(char const*, int, char*, int) */

void __thiscall
QFunnyMetaDataSession::detect
          (QFunnyMetaDataSession *this,char *param_1,int param_2,char *param_3,int param_4)

{
  size_t __size;
  void *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  __size = param_2 * 5;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    local_34[4] = '\x0e';
    local_34[5] = '\x01';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar4 = "D/FPMetaSession %s(%d):data is null";
  }
  else {
    pvVar1 = __ptr;
    for (sVar5 = __size; param_2 <= (int)sVar5; sVar5 = sVar5 - param_2) {
      pvVar1 = memcpy(pvVar1,param_1,param_2);
      pvVar1 = (void *)((int)pvVar1 + param_2);
    }
    uVar2 = uchardet_new();
    iVar3 = uchardet_handle_data(uVar2,__ptr,__size);
    if (iVar3 == 0) {
      uchardet_data_end(uVar2);
      pcVar4 = (char *)uchardet_get_charset(uVar2);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "unknown";
      }
      iVar3 = snprintf(param_3,param_4,"%s",pcVar4);
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      if (iVar3 == 0) {
        local_2c = "qfunnymetadatasession.cpp";
        local_34[4] = '7';
        local_34[5] = '\x01';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_28 = "void QFunnyMetaDataSession::detect(const char*, int, char*, int)";
        local_24 = "default";
        QMessageLogger::debug(local_34,"D/FPMetaSession %s(%d):unknown charset","detect");
      }
      else {
        local_2c = "qfunnymetadatasession.cpp";
        local_28 = "void QFunnyMetaDataSession::detect(const char*, int, char*, int)";
        local_34[4] = '3';
        local_34[5] = '\x01';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_24 = "default";
        QMessageLogger::debug
                  (local_34,"D/FPMetaSession %s(%d):the result of charset is:%s","detect",0x133,
                   param_3);
      }
      uchardet_delete(uVar2);
      free(__ptr);
      return;
    }
    local_34[4] = '$';
    local_34[5] = '\x01';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar4 = "D/FPMetaSession %s(%d):Handle data error";
  }
  local_24 = "default";
  local_28 = "void QFunnyMetaDataSession::detect(const char*, int, char*, int)";
  local_2c = "qfunnymetadatasession.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  QMessageLogger::debug(local_34,pcVar4,"detect");
  return;
}
