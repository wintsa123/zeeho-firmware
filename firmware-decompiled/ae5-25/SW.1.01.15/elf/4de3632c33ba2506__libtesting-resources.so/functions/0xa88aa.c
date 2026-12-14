// 功能：edit_distance::CalculateOptimalEdits(vector<string>,vector<string>)：把字符串向量借助行号映射转换为整数序列后求最优编辑序列。
// 名称：CalculateOptimalEdits
// 地址：0xa88aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::edit_distance::CalculateOptimalEdits(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

edit_distance * __thiscall
testing::internal::edit_distance::CalculateOptimalEdits
          (edit_distance *this,vector *param_1,vector *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [24];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_30 [12];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_24 [12];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector(avStack_24);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector(avStack_30);
  FUN_000a8876(auStack_48);
  local_c = 0;
  while (uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            param_1), local_c < uVar1) {
    uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,
                       local_c);
    local_18 = FUN_000a8808(auStack_48,uVar2);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back(avStack_24,&local_18);
    local_c = local_c + 1;
  }
  local_10 = 0;
  while (uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            param_2), local_10 < uVar1) {
    uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_2,
                       local_10);
    local_14 = FUN_000a8808(auStack_48,uVar2);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back(avStack_30,&local_14);
    local_10 = local_10 + 1;
  }
  FUN_000a8890(auStack_48);
  CalculateOptimalEdits(this,(vector *)avStack_24,(vector *)avStack_30);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_30);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_24);
  return this;
}
