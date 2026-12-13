// 功能：OTAManager：清除 ByCompare。
// 名称：clearByCompare
// 地址：0x136bf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::clearByCompare(std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >&,
   std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >&) */

void __thiscall
CarbitECSDK::OTAManager::clearByCompare(OTAManager *this,list *param_1,list *param_2)

{
  _List_node_base *this_00;
  int iVar1;
  list *plVar2;
  _List_node_base *p_Var3;
  size_t __n;

  this_00 = *(_List_node_base **)param_1;
joined_r0x00136c02:
  do {
    if (param_1 == (list *)this_00) {
      return;
    }
    plVar2 = *(list **)param_2;
    if (plVar2 != param_2) {
      __n = *(size_t *)(this_00 + 0x10);
      do {
        if ((*(size_t *)(plVar2 + 0x10) == __n) &&
           (((__n == 0 ||
             (iVar1 = memcmp(*(void **)(plVar2 + 0xc),*(void **)(this_00 + 0xc),__n), iVar1 == 0))
            && (*(int *)(plVar2 + 0x24) == *(int *)(this_00 + 0x24))))) {
          this_00 = *(_List_node_base **)this_00;
          goto joined_r0x00136c02;
        }
        plVar2 = *(list **)plVar2;
      } while (param_2 != plVar2);
    }
    remove(*(char **)(this_00 + 0x44));
    p_Var3 = *(_List_node_base **)this_00;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    if (*(_List_node_base **)(this_00 + 0x5c) != this_00 + 100) {
      operator_delete(*(_List_node_base **)(this_00 + 0x5c));
    }
    if (*(_List_node_base **)(this_00 + 0x44) != this_00 + 0x4c) {
      operator_delete(*(_List_node_base **)(this_00 + 0x44));
    }
    if (*(_List_node_base **)(this_00 + 0x2c) != this_00 + 0x34) {
      operator_delete(*(_List_node_base **)(this_00 + 0x2c));
    }
    if (*(_List_node_base **)(this_00 + 0xc) != this_00 + 0x14) {
      operator_delete(*(_List_node_base **)(this_00 + 0xc));
    }
    operator_delete(this_00);
    this_00 = p_Var3;
  } while( true );
}
