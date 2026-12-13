// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc0b04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<double, std::allocator<double> >, std::allocator<std::vector<double,
   std::allocator<double> > > >::~vector() */

vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
* __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::~vector(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
          *this)

{
  allocator *paVar1;
  vector *pvVar2;
  vector *pvVar3;

  pvVar2 = *(vector **)this;
  pvVar3 = *(vector **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                       *)this);
  _Destroy<std::vector<double,std::allocator<double>>*,std::vector<double,std::allocator<double>>>
            (pvVar2,pvVar3,paVar1);
  _Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::~_Vector_base((_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                   *)this);
  return this;
}
