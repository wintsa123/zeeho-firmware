// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、open64、__android_log_print、std::_Rb_tree_increment、FUN_0002200c，使用字符串 "WifiConfig"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000221f8
// 地址：0x221f8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000221f8(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  _Rb_tree_node_base *p_Var9;
  undefined1 auStack_b8 [24];
  undefined1 *local_a0;
  size_t sStack_9c;
  undefined1 local_98 [16];
  undefined1 *local_88;
  undefined4 local_84;
  undefined1 local_80 [16];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [28];

  FUN_00017c9c(auStack_b8,"WifiConfig","WifiConfig","setP2pSupplicantCfgFileContent",0);
  local_a0 = local_98;
  local_98[0] = 0;
  sStack_9c = 0;
  iVar1 = open64(*(char **)(param_1 + 0x60),0x8241,0x1b0);
  if (*(int *)(param_1 + 0x44) == 0) {
    __android_log_print(6,"WifiConfig","Error, There aren\'t any P2P configurate infomation!");
  }
  else {
    p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x3c);
    local_88 = local_80;
    local_84 = 0;
    local_80[0] = 0;
    for (; p_Var9 != (_Rb_tree_node_base *)(param_1 + 0x34);
        p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9)) {
      FUN_0002200c(asStack_70,p_Var9 + 0x10,0x3d);
      psVar5 = (string *)std::__cxx11::string::append(asStack_70);
      std::__cxx11::string::string(asStack_58,psVar5);
      psVar5 = (string *)std::__cxx11::string::append((uint)asStack_58,'\x01');
      std::__cxx11::string::string(asStack_40,psVar5);
      std::__cxx11::string::operator+=((string *)&local_a0,asStack_40);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    std::__cxx11::string::_M_dispose();
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    __android_log_print(6,"WifiConfig",
                        "Error, There aren\'t any wpa_supplicant AP configurate infomation!");
  }
  else {
    std::__cxx11::string::operator+=((string *)&local_a0,"network={\n");
    for (p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x54);
        p_Var9 != (_Rb_tree_node_base *)(param_1 + 0x4c);
        p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9)) {
      FUN_0002200c(asStack_70,p_Var9 + 0x10,0x3d);
      psVar5 = (string *)std::__cxx11::string::append(asStack_70);
      std::__cxx11::string::string(asStack_58,psVar5);
      psVar5 = (string *)std::__cxx11::string::append((uint)asStack_58,'\x01');
      std::__cxx11::string::string(asStack_40,psVar5);
      std::__cxx11::string::operator+=((string *)&local_a0,asStack_40);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    std::__cxx11::string::operator+=((string *)&local_a0,"}\n");
  }
  sVar2 = write(iVar1,local_a0,sStack_9c);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    uVar8 = *(undefined4 *)(param_1 + 0x60);
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"WifiConfig","Write \"%s\" fail, errorInfo : %s",uVar8,pcVar4);
    iVar6 = close(iVar1);
    if (iVar6 != 0) {
      pcVar7 = strerror(*piVar3);
      __android_log_print(6,"WifiConfig","Close fail,errorInfo:%s",pcVar7,pcVar4);
    }
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 0;
  }
  fsync(iVar1);
  iVar1 = close(iVar1);
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"WifiConfig","Close fail,errorInfo:%s",pcVar4);
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_b8);
  return uVar8;
}
