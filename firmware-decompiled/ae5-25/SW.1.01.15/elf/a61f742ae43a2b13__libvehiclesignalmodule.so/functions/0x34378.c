// 功能：把连续数组中的 Aws::S3::Model::CompletedPart（步长 0x94）逐项拷贝到目标缓冲区，并析构源元素，用于元素搬迁。
// 名称：FUN_00034378
// 地址：0x34378
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

string * FUN_00034378(string *param_1,string *param_2,string *param_3)

{
  string *this;
  string *this_00;

  this_00 = param_3;
  for (this = param_1; this != param_2; this = this + 0x94) {
    std::__cxx11::string::string(this_00,this);
    this_00[0x18] = this[0x18];
    std::__cxx11::string::string(this_00 + 0x1c,this + 0x1c);
    this_00[0x34] = this[0x34];
    std::__cxx11::string::string(this_00 + 0x38,this + 0x38);
    this_00[0x50] = this[0x50];
    std::__cxx11::string::string(this_00 + 0x54,this + 0x54);
    this_00[0x6c] = this[0x6c];
    std::__cxx11::string::string(this_00 + 0x70,this + 0x70);
    this_00[0x88] = this[0x88];
    *(undefined4 *)(this_00 + 0x8c) = *(undefined4 *)(this + 0x8c);
    this_00[0x90] = this[0x90];
    Aws::S3::Model::CompletedPart::~CompletedPart((CompletedPart *)this);
    this_00 = this_00 + 0x94;
  }
  return param_3 + (((uint)((int)this - (int)param_1) >> 2) * 0x114c1bad & 0x3fffffff) * 0x94;
}
