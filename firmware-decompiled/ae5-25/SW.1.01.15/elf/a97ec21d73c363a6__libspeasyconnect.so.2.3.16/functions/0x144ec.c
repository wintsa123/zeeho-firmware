// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 speasyconnect::SPEasyConnectManager::create、std::__cxx11::string::append、fprintf、fputc、fputs，使用字符串 "%s[Debug]"，根据条件分支处理，读写参数对象字段。
// 名称：create
// 地址：0x144ec
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* speasyconnect::SPEasyConnectManager::create(std::__cxx11::string) */

SPEasyConnectManager * __thiscall
speasyconnect::SPEasyConnectManager::create(SPEasyConnectManager *this,string *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int local_4c;
  int iStack_48;
  int local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  local_40 = local_38;
  local_3c = 0;
  local_38[0] = 0;
  std::__cxx11::string::append((char *)&local_40);
  std::__cxx11::string::append((char *)&local_40);
  std::__cxx11::string::append((char *)&local_40);
  fprintf(stderr,"%s[Debug]","[ECS][EasyConnectManagerClient]");
  fprintf(stderr,"header version:[%s]",*(char **)param_2);
  fputc(10,stderr);
  fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerClient]");
  fprintf(stderr,"client version[%d.%d.%d]",2,3,0x10);
  fputc(10,stderr);
  iVar1 = std::operator==(param_2,(string *)&local_40);
  if (iVar1 == 0) {
    fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerClient]");
    fputs("header version not match client version",stderr);
    fputc(10,stderr);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    FUN_00014714(&local_4c);
    fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerClient]");
    fprintf(stderr,"server version[%d.%d.%d]",local_4c,iStack_48,local_44);
    fputc(10,stderr);
    if (((local_4c == 2) && (iStack_48 == 3)) && (local_44 == 0x10)) {
      pvVar2 = operator_new(0x1c);
      FUN_000143b0();
      *(void **)(this + 4) = pvVar2;
      puVar3 = operator_new(8);
      *(undefined4 **)this = puVar3;
      *puVar3 = 1;
      puVar3[1] = 0;
    }
    else {
      fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerClient]");
      fputs("client version not match server version",stderr);
      fputc(10,stderr);
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 4) = 0;
    }
  }
  std::__cxx11::string::_M_dispose();
  return this;
}
