// 功能：Aws::FileSystem::DeepCopyDirectory：校验参数非空后构造源 DirectoryTree，创建目标目录并构造目标树，再以深度优先遍历和复制回调递归复制全部文件，返回是否成功。
// 名称：FUN_00341aa2
// 地址：0x341aa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00341aa2(undefined4 *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  ofstream aoStack_290 [276];
  ifstream aiStack_17c [280];
  FileSystem aFStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  pcVar6 = (char *)*param_1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,pcVar6,aaStack_34);
  Aws::FileSystem::Join(aFStack_64,asStack_4c,(string *)(param_3 + 0x18));
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (*(int *)(param_3 + 0x30) == 1) {
    uVar4 = std::__cxx11::string::c_str();
    std::ofstream::ofstream(aoStack_290,uVar4,0x10);
    uVar4 = std::__cxx11::string::c_str();
    std::ifstream::ifstream(aiStack_17c,uVar4,8);
    cVar2 = std::ios::good();
    if ((cVar2 == '\x01') && (cVar2 = std::ios::good(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                ((istream *)&local_28);
      std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_20);
      std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator
                ((ostream *)&local_18);
      std::copy<char>(auStack_30,local_28,uStack_24,local_20,local_1c,local_18,uStack_14);
    }
    else {
      *(undefined1 *)param_1[1] = 0;
    }
    uVar3 = 0;
    std::ifstream::~ifstream(aiStack_17c);
    std::ofstream::~ofstream(aoStack_290);
    if (bVar1) goto LAB_00341c46;
  }
  else if (*(int *)(param_3 + 0x30) == 3) {
    pcVar6 = (char *)std::__cxx11::string::c_str();
    puVar5 = (undefined1 *)param_1[1];
    uVar3 = Aws::FileSystem::CreateDirectoryIfNotExists(pcVar6,false);
    *puVar5 = uVar3;
    uVar3 = *(undefined1 *)param_1[1];
    goto LAB_00341c46;
  }
  uVar3 = *(undefined1 *)param_1[1];
LAB_00341c46:
  std::__cxx11::string::~string((string *)aFStack_64);
  return uVar3;
}
