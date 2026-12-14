// 功能：实现 FromPlist：处理相关业务逻辑；调用 PList::Node::FromPlist、plist_get_node_type、operator_new、Boolean::Boolean、Integer::Integer，按多分支选择处理路径，返回处理结果。
// 名称：FromPlist
// 地址：0x15f30
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::FromPlist(void*, PList::Node*) */

Uid * PList::Node::FromPlist(void *param_1,Node *param_2)

{
  undefined4 uVar1;
  Uid *this;

  this = (Uid *)0x0;
  if (param_1 != (void *)0x0) {
    uVar1 = plist_get_node_type();
    switch(uVar1) {
    case 0:
      this = operator_new(0xc);
      Boolean::Boolean((Boolean *)this,param_1,param_2);
      break;
    case 1:
      this = operator_new(0xc);
      Integer::Integer((Integer *)this,param_1,param_2);
      break;
    case 2:
      this = operator_new(0xc);
      Real::Real((Real *)this,param_1,param_2);
      break;
    case 3:
      this = operator_new(0xc);
      String::String((String *)this,param_1,param_2);
      break;
    case 4:
      this = operator_new(0x18);
      Array::Array((Array *)this,param_1,param_2);
      break;
    case 5:
      this = operator_new(0x24);
      Dictionary::Dictionary((Dictionary *)this,param_1,param_2);
      break;
    case 6:
      this = operator_new(0xc);
      Date::Date((Date *)this,param_1,param_2);
      break;
    case 7:
      this = operator_new(0xc);
      Data::Data((Data *)this,param_1,param_2);
      break;
    case 8:
      this = operator_new(0xc);
      Key::Key((Key *)this,param_1,param_2);
      break;
    case 9:
      this = operator_new(0xc);
      Uid::Uid(this,param_1,param_2);
      break;
    default:
      this = (Uid *)0x0;
      plist_free(param_1);
    }
  }
  return this;
}
