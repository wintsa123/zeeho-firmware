// 功能：EasyConnectModuleImpl::startup：读取蓝牙地址，把全局 ecKeyHashTable 的 0x2013 个键值对插入 this+0x94 状态对象的红黑树映射（偏移 +0x20），调用 initECUserSetting，并把 sigWifiStateChanged(int,int) 连接到本对象的 receiveWifiStatusChanged(int,int)，返回 0。
// 名称：startup
// 地址：0x2fcb4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::startup() */

undefined4 __thiscall EasyConnectModuleImpl::startup(EasyConnectModuleImpl *this)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;
  int iVar10;
  Connection aCStack_2c [8];

  getBTAddr(this);
  if (*(int *)(this + 0x94) != 0) {
    iVar7 = 0;
    puVar6 = ecKeyHashTable;
    do {
      iVar5 = *(int *)(this + 0x94);
      bVar9 = true;
      iVar10 = *(int *)puVar6;
      iVar3 = *(int *)((int)puVar6 + 4);
      p_Var8 = (_Rb_tree_node_base *)(iVar5 + 0x20);
      p_Var1 = *(_Rb_tree_node_base **)(iVar5 + 0x24);
      p_Var4 = p_Var8;
      while (p_Var2 = p_Var1, p_Var2 != (_Rb_tree_node_base *)0x0) {
        bVar9 = iVar10 < *(int *)(p_Var2 + 0x10);
        if (bVar9) {
          p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        }
        else {
          p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        }
        p_Var4 = p_Var2;
      }
      if (bVar9) {
        if (*(_Rb_tree_node_base **)(iVar5 + 0x28) != p_Var4) {
          p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
          goto LAB_0002fd0c;
        }
LAB_0002fd12:
        if (p_Var8 == p_Var4) {
          bVar9 = true;
        }
        else if (iVar10 < *(int *)(p_Var4 + 0x10)) {
          bVar9 = true;
        }
        else {
          bVar9 = false;
        }
        p_Var1 = operator_new(0x18);
        *(int *)(p_Var1 + 0x14) = iVar3;
        *(int *)(p_Var1 + 0x10) = iVar10;
        std::_Rb_tree_insert_and_rebalance(bVar9,p_Var1,p_Var4,p_Var8);
        *(int *)(iVar5 + 0x30) = *(int *)(iVar5 + 0x30) + 1;
      }
      else {
        p_Var1 = p_Var4;
LAB_0002fd0c:
        if (*(int *)(p_Var1 + 0x10) < iVar10) goto LAB_0002fd12;
      }
      iVar7 = iVar7 + 1;
      puVar6 = (undefined1 *)((int)puVar6 + 8);
    } while (iVar7 != 0x2013);
  }
  initECUserSetting(this);
  QObject::connect(aCStack_2c,*(undefined4 *)(this + 0x10),"2sigWifiStateChanged(int,int)",this,
                   "1receiveWifiStatusChanged(int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  return 0;
}
