// 功能：转发输入文本。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x38 指向 easyconnect_service::SPECCallback::OnInputText（0x2ab52）。沿用基类实现，未见业务处理。
// 名称：onInputText
// 地址：0x276e8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000277cc) */
/* WARNING: Removing unreachable block (ram,0x000277d4) */
/* APPListener::onInputText(char const*) */

IECAPPManagerListener * __thiscall APPListener::onInputText(APPListener *this,char *param_1)

{
  bool bVar1;
  IECAPPManagerListener *pIVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  char *pcVar7;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  piVar5 = *(int **)(this + 8);
  pcVar6 = *(code **)(*piVar5 + 0x38);
  local_30 = local_28;
  if (param_1 != (char *)0x0) {
    local_34 = strlen(param_1);
    pcVar7 = param_1 + local_34;
    if (0xf < local_34) {
      local_30 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
      local_28[0] = local_34;
    }
    std::__cxx11::string::_S_copy_chars((char *)local_30,param_1,pcVar7);
    local_2c = local_34;
    *(undefined1 *)((int)local_30 + local_34) = 0;
    (*pcVar6)(piVar5,&local_30);
    pIVar2 = (IECAPPManagerListener *)std::__cxx11::string::_M_dispose();
    return pIVar2;
  }
  pIVar2 = (IECAPPManagerListener *)
           std::__throw_logic_error("basic_string::_M_construct null not valid");
  piVar5 = *(int **)(pIVar2 + 0xc);
  *(undefined ***)pIVar2 = &PTR__APPListener_00048874;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      piVar3 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  ECSDKFrameWork::IECAPPManagerListener::~IECAPPManagerListener(pIVar2);
  return pIVar2;
}
