// 功能：实现 Get：查询、读取或获取所需数据；调用 neb::CJsonObject::Get、FUN_000149b4、FUN_00014970、std::__throw_logic_error、strlen，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00017432，根据条件分支处理。
// 名称：Get
// 地址：0x17388
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(std::__cxx11::string const&, neb::CJsonObject&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,string *param_1,CJsonObject *param_2)

{
  int iVar1;
  char *__s;
  size_t __n;
  undefined4 uVar2;
  size_t *psVar3;
  size_t unaff_r5;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(this + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 7)) ||
     (iVar1 = FUN_000149b4(iVar1,*(undefined4 *)param_1), iVar1 == 0)) {
    return 0;
  }
  __s = (char *)FUN_00014970();
  psVar3 = local_28;
  local_30 = local_28;
  if (__s == (char *)0x0) {
    __n = std::__throw_logic_error("basic_string::_M_construct null not valid");
LAB_00017432:
    local_2c = unaff_r5;
    if (__n == 0) goto LAB_000173da;
    __n = unaff_r5;
  }
  else {
    __n = strlen(__s);
    local_34 = __n;
    if (__n < 0x10) {
      unaff_r5 = __n;
      if (__n == 1) {
        local_28[0] = CONCAT31(local_28[0]._1_3_,*__s);
        local_2c = __n;
        goto LAB_000173da;
      }
      goto LAB_00017432;
    }
    psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar3;
  }
  memcpy(psVar3,__s,__n);
  psVar3 = local_30;
  local_2c = local_34;
LAB_000173da:
  *(undefined1 *)((int)psVar3 + local_2c) = 0;
  free(__s);
  uVar2 = Parse(param_2,(string *)&local_30);
  if (local_30 == local_28) {
    return uVar2;
  }
  operator_delete(local_30);
  return uVar2;
}
